#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define ARTISTAS 3
#define ALBUMES 4
#define CANCIONES 2

typedef struct {
    char titulo[50];
    float duracion;
    char letra[500];
} Cancion;

typedef struct {
    char nombre[50];
    int anio;
    Cancion canciones[CANCIONES];
} Album;

typedef struct {
    char nombre[50];
    int edad;
    Album albumes[ALBUMES];
} Artista;


void capturarDatos(Artista artistas[]);
void mostrarTodo(Artista artistas[]);
void mostrarAlbumesArtista(Artista artistas[]);
void mostrarCancionesAlbum(Artista artistas[]);
void mostrarCancion(Artista artistas[]);
void menu(Artista artistas[]);


int main() {

    setlocale(LC_ALL, "");

    Artista artistas[ARTISTAS];

    capturarDatos(artistas);

    menu(artistas);

    return 0;
}


void capturarDatos(Artista artistas[]) {

    for (int i = 0; i < ARTISTAS; i++) {

        printf("\n--- ARTISTA %d ---\n", i + 1);

        printf("Nombre del artista: ");
        fgets(artistas[i].nombre, 50, stdin);

        printf("Edad del artista: ");
        scanf("%d", &artistas[i].edad);
        getchar();

        for (int j = 0; j < ALBUMES; j++) {

            printf("\nAlbum %d\n", j + 1);

            printf("Nombre del album: ");
            fgets(artistas[i].albumes[j].nombre, 50, stdin);

            printf("Año del album: ");
            scanf("%d", &artistas[i].albumes[j].anio);
            getchar();

            for (int k = 0; k < CANCIONES; k++) {

                printf("\nCancion %d\n", k + 1);

                printf("Titulo de la cancion: ");
                fgets(artistas[i].albumes[j].canciones[k].titulo, 50, stdin);

                printf("Duracion de la cancion: ");
                scanf("%f", &artistas[i].albumes[j].canciones[k].duracion);
                getchar();

            }
        }
    }
}



void mostrarTodo(Artista artistas[]) {

    for (int i = 0; i < ARTISTAS; i++) {

        printf("\nARTISTA: %s", artistas[i].nombre);
        printf("Edad: %d\n", artistas[i].edad);

        for (int j = 0; j < ALBUMES; j++) {

            printf("  Album: %s", artistas[i].albumes[j].nombre);
            printf("  Año: %d\n", artistas[i].albumes[j].anio);

            for (int k = 0; k < CANCIONES; k++) {

                printf("    Cancion: %s", artistas[i].albumes[j].canciones[k].titulo);
                printf("    Duracion: %.2f\n", artistas[i].albumes[j].canciones[k].duracion);
            }
        }
    }
}



void mostrarAlbumesArtista(Artista artistas[]) {

    int a;

    printf("Seleccione artista (1-%d): ", ARTISTAS);
    scanf("%d", &a);

    a--;

    for (int j = 0; j < ALBUMES; j++) {

        printf("Album %d: %s", j + 1, artistas[a].albumes[j].nombre);
    }
}



void mostrarCancionesAlbum(Artista artistas[]) {

    int a, al;

    printf("Seleccione artista (1-%d): ", ARTISTAS);
    scanf("%d", &a);

    printf("Seleccione album (1-%d): ", ALBUMES);
    scanf("%d", &al);

    a--;
    al--;

    for (int k = 0; k < CANCIONES; k++) {

        printf("Cancion %d: %s", k + 1, artistas[a].albumes[al].canciones[k].titulo);
    }
}



void mostrarCancion(Artista artistas[]) {

    int a, al, c;

    printf("Seleccione artista (1-%d): ", ARTISTAS);
    scanf("%d", &a);

    printf("Seleccione album (1-%d): ", ALBUMES);
    scanf("%d", &al);

    printf("Seleccione cancion (1-%d): ", CANCIONES);
    scanf("%d", &c);

    a--;
    al--;
    c--;

    printf("\nTitulo: %s", artistas[a].albumes[al].canciones[c].titulo);
    printf("Duracion: %.2f\n", artistas[a].albumes[al].canciones[c].duracion);
}



void menu(Artista artistas[]) {

    int opcion;

    do {

        printf("\n--- MENU ---\n");
        printf("1. Mostrar todos los artistas\n");
        printf("2. Mostrar albumes de un artista\n");
        printf("3. Mostrar canciones de un album\n");
        printf("4. Mostrar informacion de una cancion\n");
        printf("5. Salir\n");

        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        getchar();

        switch (opcion) {

        case 1:
            mostrarTodo(artistas);
            break;

        case 2:
            mostrarAlbumesArtista(artistas);
            break;

        case 3:
            mostrarCancionesAlbum(artistas);
            break;

        case 4:
            mostrarCancion(artistas);
            break;

        }

    } while (opcion != 5);
}