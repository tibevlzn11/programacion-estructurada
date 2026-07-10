#include <stdio.h>
#include <string.h>

#define MAX_LIBROS 100

// Estructuras
struct Autor {
    char nombre[50];
    int anioNacimiento;
};

struct Detalles {
    int anioPublicacion;
    int numPaginas;
    int estado; // 1 = disponible, 0 = prestado
};

struct Libro {
    char titulo[50];
    struct Autor autor;
    struct Detalles detalles;
};

// Arreglo de libros
struct Libro libros[MAX_LIBROS];
int totalLibros = 0;

// Funciones
void registrarLibro() {
    if (totalLibros >= MAX_LIBROS) {
        printf("Limite de libros alcanzado\n");
        return;
    }

    printf("\n--- Registrar Libro ---\n");

    printf("Titulo: ");
    scanf(" %[^\n]", libros[totalLibros].titulo);

    printf("Nombre del autor: ");
    scanf(" %[^\n]", libros[totalLibros].autor.nombre);

    printf("Anio de nacimiento del autor: ");
    scanf("%d", &libros[totalLibros].autor.anioNacimiento);

    printf("Anio de publicacion: ");
    scanf("%d", &libros[totalLibros].detalles.anioPublicacion);

    printf("Numero de paginas: ");
    scanf("%d", &libros[totalLibros].detalles.numPaginas);

    libros[totalLibros].detalles.estado = 1; // disponible

    totalLibros++;

    printf("Libro registrado correctamente\n");
}

void mostrarLibros() {
    printf("\n--- Lista de Libros ---\n");

    for (int i = 0; i < totalLibros; i++) {
        printf("\nTitulo: %s\n", libros[i].titulo);
        printf("Autor: %s\n", libros[i].autor.nombre);
        printf("Anio nacimiento autor: %d\n", libros[i].autor.anioNacimiento);
        printf("Anio publicacion: %d\n", libros[i].detalles.anioPublicacion);
        printf("Paginas: %d\n", libros[i].detalles.numPaginas);
        printf("Estado: %s\n", libros[i].detalles.estado ? "Disponible" : "Prestado");
    }
}

void buscarLibro() {
    char titulo[50];
    int encontrado = 0;

    printf("\nTitulo a buscar: ");
    scanf(" %[^\n]", titulo);

    for (int i = 0; i < totalLibros; i++) {
        if (strcmp(libros[i].titulo, titulo) == 0) {
            printf("\nLibro encontrado:\n");
            printf("Autor: %s\n", libros[i].autor.nombre);
            printf("Estado: %s\n", libros[i].detalles.estado ? "Disponible" : "Prestado");
            encontrado = 1;
        }
    }

    if (!encontrado) {
        printf("Libro no encontrado\n");
    }
}

void prestarLibro() {
    char titulo[50];

    printf("\nTitulo del libro a prestar: ");
    scanf(" %[^\n]", titulo);

    for (int i = 0; i < totalLibros; i++) {
        if (strcmp(libros[i].titulo, titulo) == 0) {
            if (libros[i].detalles.estado == 1) {
                libros[i].detalles.estado = 0;
                printf("Libro prestado\n");
            } else {
                printf("El libro ya esta prestado\n");
            }
            return;
        }
    }

    printf("Libro no encontrado\n");
}

void devolverLibro() {
    char titulo[50];

    printf("\nTitulo del libro a devolver: ");
    scanf(" %[^\n]", titulo);

    for (int i = 0; i < totalLibros; i++) {
        if (strcmp(libros[i].titulo, titulo) == 0) {
            libros[i].detalles.estado = 1;
            printf("Libro devuelto\n");
            return;
        }
    }

    printf("Libro no encontrado\n");
}

void mostrarDisponibles() {
    printf("\n--- Libros Disponibles ---\n");

    for (int i = 0; i < totalLibros; i++) {
        if (libros[i].detalles.estado == 1) {
            printf("Titulo: %s\n", libros[i].titulo);
        }
    }
}

// Programa principal
int main() {
    int opcion;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Registrar libro\n");
        printf("2. Mostrar todos los libros\n");
        printf("3. Buscar libro por titulo\n");
        printf("4. Prestar libro\n");
        printf("5. Devolver libro\n");
        printf("6. Mostrar disponibles\n");
        printf("0. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: registrarLibro(); break;
            case 2: mostrarLibros(); break;
            case 3: buscarLibro(); break;
            case 4: prestarLibro(); break;
            case 5: devolverLibro(); break;
            case 6: mostrarDisponibles(); break;
            case 0: printf("Saliendo...\n"); break;
            default: printf("Opcion invalida\n");
        }

    } while (opcion != 0);

    return 0;
}