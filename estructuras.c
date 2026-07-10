
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_ARTISTAS  2
#define MAX_ALBUMS    2
#define MAX_CANCIONES 3
#define MAX_NOMBRE    100
#define MAX_TITULO    100
#define MAX_LETRA     2000


typedef struct {
    char  titulo[MAX_TITULO];
    float duracion;             /* duración en minutos, ej: 3.45 */
    char  letra[MAX_LETRA];
} Cancion;

typedef struct {
    char    nombre[MAX_NOMBRE];
    int     anio;
    Cancion canciones[MAX_CANCIONES]; /* array de structs dentro de un struct */
} Album;

typedef struct {
    char  nombre[MAX_NOMBRE];
    int   edad;
    Album albums[MAX_ALBUMS];         /* array de structs dentro de un struct */
} Artista;


void capturar_datos(Artista artistas[], int total_artistas);
void capturar_artista(Artista *artista);
void capturar_album(Album *album);
void capturar_cancion(Cancion *cancion);
void leer_letra_archivo(Cancion *cancion, const char *titulo);

void mostrar_todos(const Artista artistas[], int total);
void mostrar_albums_artista(const Artista artistas[], int total);
void mostrar_canciones_album(const Artista artistas[], int total);
void mostrar_info_cancion(const Artista artistas[], int total);

void mostrar_artista(const Artista *artista);
void mostrar_album(const Album *album);
void mostrar_cancion(const Cancion *cancion);

int  menu();
void limpiar_buffer();

int main() {
    
    Artista artistas[MAX_ARTISTAS];
    capturar_datos(artistas, MAX_ARTISTAS);

    printf("\n\n ¡Datos capturados exitosamente!\n");
    printf("Presiona ENTER para continuar al menú...\n");
    limpiar_buffer();
    getchar();

    /* Bucle principal del menú */
    int opcion;
    do {
        opcion = menu();
        switch (opcion) {
            case 1: mostrar_todos(artistas, MAX_ARTISTAS);          break;
            case 2: mostrar_albums_artista(artistas, MAX_ARTISTAS); break;
            case 3: mostrar_canciones_album(artistas, MAX_ARTISTAS);break;
            case 4: mostrar_info_cancion(artistas, MAX_ARTISTAS);   break;
            case 5:
                printf("\n  Hasta luego\n\n");
                break;
            default:
                printf("\n  Opcion invalida. Intenta de nuevo.\n");
        }
    } while (opcion != 5);

    return 0;
}

void capturar_datos(Artista artistas[], int total_artistas) {
    printf("\n=== CAPTURA DE DATOS DEL CATALOGO MUSICAL ===\n");
    printf("Se registraran %d artista(s), cada uno con %d album(es) "
           "y %d cancion(es) por album.\n\n",
           total_artistas, MAX_ALBUMS, MAX_CANCIONES);

    for (int i = 0; i < total_artistas; i++) {
        printf("--- ARTISTA %d de %d ---\n", i + 1, total_artistas);
        capturar_artista(&artistas[i]);
        printf("\n");
    }
}

void capturar_artista(Artista *artista) {
    printf("  Nombre del artista: ");
    
    fgets(artista->nombre, MAX_NOMBRE, stdin);
    artista->nombre[strcspn(artista->nombre, "\n")] = '\0';

    printf("  Edad: ");
    
    scanf("%d", &artista->edad);
    limpiar_buffer();

    for (int i = 0; i < MAX_ALBUMS; i++) {
        printf("\n  [Album %d de %d]\n", i + 1, MAX_ALBUMS);
        capturar_album(&artista->albums[i]);
    }
}

void capturar_album(Album *album) {
    printf("    Nombre del Album: ");
    fgets(album->nombre, MAX_NOMBRE, stdin);
    album->nombre[strcspn(album->nombre, "\n")] = '\0';

    printf("    Anio de lanzamiento: ");
    scanf("%d", &album->anio);
    limpiar_buffer();

    for (int i = 0; i < MAX_CANCIONES; i++) {
        printf("\n    [Cancion %d de %d]\n", i + 1, MAX_CANCIONES);
        capturar_cancion(&album->canciones[i]);
        
        leer_letra_archivo(&album->canciones[i], album->canciones[i].titulo);
    }
}

void capturar_cancion(Cancion *cancion) {
    printf("      Titulo: ");
    fgets(cancion->titulo, MAX_TITULO, stdin);
    cancion->titulo[strcspn(cancion->titulo, "\n")] = '\0';

    printf("      Duracion (minutos, ej: 3.45): ");

    scanf("%f", &cancion->duracion);
    limpiar_buffer();

    cancion->letra[0] = '\0';
}


void leer_letra_archivo(Cancion *cancion, const char *titulo) {
    char nombre_archivo[MAX_TITULO + 4]; 
    snprintf(nombre_archivo, sizeof(nombre_archivo), "%s.txt", titulo);

    
    FILE *archivo = fopen(nombre_archivo, "r");

    if (archivo == NULL) {
        return;
    }

    size_t bytes_leidos = fread(cancion->letra, 1, MAX_LETRA - 1, archivo);
    cancion->letra[bytes_leidos] = '\0';

    fclose(archivo); 
    printf("Letra cargada desde '%s'\n", nombre_archivo);
}

void mostrar_todos(const Artista artistas[], int total) {
    printf("        CATÁLOGO COMPLETO                \n");

    for (int i = 0; i < total; i++) {
        mostrar_artista(&artistas[i]);
    }
}

void mostrar_artista(const Artista *artista) {
    printf("\nArtista: %s (edad: %d)\n", artista->nombre, artista->edad);
    printf("Albumes:\n");

    for (int i = 0; i < MAX_ALBUMS; i++) {
        mostrar_album(&artista->albums[i]);
    }
}

void mostrar_album(const Album *album) {
    printf("\n");
    printf("%s (%d)\n", album->nombre, album->anio);
    printf("Canciones:\n");

    for (int i = 0; i < MAX_CANCIONES; i++) {
        printf(" %d. %s — %.2f min\n",
               i + 1,
               album->canciones[i].titulo,
               album->canciones[i].duracion);
    }
}

void mostrar_cancion(const Cancion *cancion) {
    printf("\nTitulo   : %s\n", cancion->titulo);
    printf("     Duracion : %.2f minutos\n", cancion->duracion);

    if (cancion->letra[0] != '\0') {
        printf("\nLetra:\n");
        printf("  ─────────────────────────────────────\n");
        printf("%s\n", cancion->letra);
        printf("  ─────────────────────────────────────\n");
    } else {
        printf("     Letra    : (no disponible)\n");
    }
}

void mostrar_albums_artista(const Artista artistas[], int total) {
    printf("\n=== ALBUMES POR ARTISTA ===\n");
    printf("Selecciona un artista:\n");

    for (int i = 0; i < total; i++) {
        printf("  %d. %s\n", i + 1, artistas[i].nombre);
    }

    int opcion;
    printf("Opción: ");
    scanf("%d", &opcion);
    limpiar_buffer();

    if (opcion < 1 || opcion > total) {
        printf("Opción inválida.\n");
        return;
    }

    const Artista *artista = &artistas[opcion - 1];
    printf("\nAlbumes de %s:\n", artista->nombre);

    for (int i = 0; i < MAX_ALBUMS; i++) {
        printf("  %d. %s (%d)\n",
               i + 1,
               artista->albums[i].nombre,
               artista->albums[i].anio);
    }
}

void mostrar_canciones_album(const Artista artistas[], int total) {
    printf("\n=== CANCIONES DE UN ÁLBUM ===\n");
    printf("Selecciona un artista:\n");

    for (int i = 0; i < total; i++) {
        printf("  %d. %s\n", i + 1, artistas[i].nombre);
    }

    int op_artista;
    printf("Opcion: ");
    scanf("%d", &op_artista);
    limpiar_buffer();

    if (op_artista < 1 || op_artista > total) {
        printf("Opcion invalida.\n");
        return;
    }

    const Artista *artista = &artistas[op_artista - 1];
    printf("\nSelecciona un album de %s:\n", artista->nombre);

    for (int i = 0; i < MAX_ALBUMS; i++) {
        printf("  %d. %s\n", i + 1, artista->albums[i].nombre);
    }

    int op_album;
    printf("Opcion: ");
    scanf("%d", &op_album);
    limpiar_buffer();

    if (op_album < 1 || op_album > MAX_ALBUMS) {
        printf("Opcion invAlida.\n");
        return;
    }

    const Album *album = &artista->albums[op_album - 1];
    printf("\nCanciones de '%s':\n", album->nombre);

    for (int i = 0; i < MAX_CANCIONES; i++) {
        printf("  %d. %s — %.2f min\n",
               i + 1,
               album->canciones[i].titulo,
               album->canciones[i].duracion);
    }
}

void mostrar_info_cancion(const Artista artistas[], int total) {
    printf("\n=== INFORMACION DE UNA CANCION ===\n");
    printf("Selecciona un artista:\n");

    for (int i = 0; i < total; i++) {
        printf("  %d. %s\n", i + 1, artistas[i].nombre);
    }

    int op_artista;
    printf("Opcion: ");
    scanf("%d", &op_artista);
    limpiar_buffer();

    if (op_artista < 1 || op_artista > total) { printf("Invalido.\n"); return; }

    const Artista *artista = &artistas[op_artista - 1];
    printf("\nAlbumes de %s:\n", artista->nombre);

    for (int i = 0; i < MAX_ALBUMS; i++) {
        printf("  %d. %s\n", i + 1, artista->albums[i].nombre);
    }

    int op_album;
    printf("Opcion: ");
    scanf("%d", &op_album);
    limpiar_buffer();

    if (op_album < 1 || op_album > MAX_ALBUMS) { printf("Invalido.\n"); return; }

    const Album *album = &artista->albums[op_album - 1];
    printf("\nCanciones de '%s':\n", album->nombre);

    for (int i = 0; i < MAX_CANCIONES; i++) {
        printf("  %d. %s\n", i + 1, album->canciones[i].titulo);
    }

    int op_cancion;
    printf("Opcion: ");
    scanf("%d", &op_cancion);
    limpiar_buffer();

    if (op_cancion < 1 || op_cancion > MAX_CANCIONES) { printf("Invalido.\n"); return; }

    mostrar_cancion(&album->canciones[op_cancion - 1]);
}

int menu() {
  
    printf("            MENU PRINCIPAL               \n");
    printf("  1. Mostrar todos los artistas          \n");
    printf("  2. Álbumes de un artista               \n");
    printf("  3. Canciones de un álbum               \n");
    printf("  4. Información de una canción          \n");
    printf("  5. Salir                               \n");
    printf("  Opcion: ");

    int opcion;
    scanf("%d", &opcion);
    limpiar_buffer();
    return opcion;
}

void limpiar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}