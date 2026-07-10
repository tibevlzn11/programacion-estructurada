#include <stdio.h>
#include <string.h>

#define MAX_AUTOS 100
#define MAX_CLIENTES 100

// Estructura para autos
struct Coche {
    char marca[50];
    char modelo[50];
    int year;
    int precioRenta;
    int precioVenta;
    int estado; // 1 = Disponible, 2 = Rentado, 3 = Vendido
};

// Estructura para clientes
struct Cliente {
    char nombre[50];
    int numeroCliente;
    char operacion[20]; // "Renta" o "Compra"
};

struct Coche coches[MAX_AUTOS];
struct Cliente clientes[MAX_CLIENTES];

int totalCoches = 0;
int totalClientes = 0;

// Registrar coche
void registrarCoche() {
    if (totalCoches >= MAX_AUTOS) {
        printf("Limite de coches alcanzado.\n");
        return;
    }

    printf("\n--- Registrar coche ---\n");

    printf("Marca: ");
    scanf(" %[^\n]", coches[totalCoches].marca);

    printf("Modelo: ");
    scanf(" %[^\n]", coches[totalCoches].modelo);

    printf("Anio: ");
    scanf("%d", &coches[totalCoches].year);

    printf("Precio renta: ");
    scanf("%d", &coches[totalCoches].precioRenta);

    printf("Precio venta: ");
    scanf("%d", &coches[totalCoches].precioVenta);

    coches[totalCoches].estado = 1; // Disponible por defecto

    totalCoches++;

    printf("Coche registrado correctamente!\n");
}

// Mostrar coches
void mostrarCoches() {
    printf("\n--- Lista de coches ---\n");

    for (int i = 0; i < totalCoches; i++) {

        printf("\nMarca: %s\n", coches[i].marca);
        printf("Modelo: %s\n", coches[i].modelo);
        printf("Anio: %d\n", coches[i].year);
        printf("Precio Renta: %d\n", coches[i].precioRenta);
        printf("Precio Venta: %d\n", coches[i].precioVenta);

        printf("Estado: %s\n",
            coches[i].estado == 1 ? "Disponible" :
            (coches[i].estado == 2 ? "Rentado" : "Vendido")
        );

        printf("-----------------------------\n");
    }
}

// Buscar coche
void buscarCoche() {
    char modelo[50];
    int encontrado = 0;

    printf("\nModelo a buscar: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {
        if (strcmp(coches[i].modelo, modelo) == 0) {

            printf("\nCoche encontrado:\n");
            printf("Marca: %s\n", coches[i].marca);
            printf("Modelo: %s\n", coches[i].modelo);
            printf("Anio: %d\n", coches[i].year);

            encontrado = 1;
        }
    }

    if (!encontrado) {
        printf("No se encontro el coche.\n");
    }
}

// Registrar cliente
void registrarCliente(char operacion[]) {
    if (totalClientes >= MAX_CLIENTES) {
        printf("Limite de clientes alcanzado.\n");
        return;
    }

    printf("\n--- Datos del cliente ---\n");

    printf("Nombre: ");
    scanf(" %[^\n]", clientes[totalClientes].nombre);

    printf("Numero de cliente: ");
    scanf("%d", &clientes[totalClientes].numeroCliente);

    strcpy(clientes[totalClientes].operacion, operacion);

    totalClientes++;
}

// Rentar coche
void rentarCoche() {
    char modelo[50];

    printf("\nModelo del coche a rentar: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {

        if (strcmp(coches[i].modelo, modelo) == 0) {

            if (coches[i].estado != 1) {
                printf("El coche no esta disponible.\n");
                return;
            }

            coches[i].estado = 2;
            registrarCliente("Renta");

            printf("Coche rentado correctamente!\n");
            return;
        }
    }

    printf("Coche no encontrado.\n");
}

// Comprar coche
void comprarCoche() {
    char modelo[50];

    printf("\nModelo del coche a comprar: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {

        if (strcmp(coches[i].modelo, modelo) == 0) {

            if (coches[i].estado != 1) {
                printf("El coche no esta disponible.\n");
                return;
            }

            coches[i].estado = 3;
            registrarCliente("Compra");

            printf("Coche vendido correctamente!\n");
            return;
        }
    }

    printf("Coche no encontrado.\n");
}

// Devolver coche
void devolverCoche() {
    char modelo[50];

    printf("\nModelo del coche a devolver: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {

        if (strcmp(coches[i].modelo, modelo) == 0) {

            if (coches[i].estado == 2) {
                coches[i].estado = 1;
                printf("Coche devuelto correctamente!\n");
            } else {
                printf("El coche no estaba rentado.\n");
            }

            return;
        }
    }

    printf("Coche no encontrado.\n");
}

int main() {
    int opcion;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Registrar coche\n");
        printf("2. Mostrar coches\n");
        printf("3. Buscar coche\n");
        printf("4. Rentar coche\n");
        printf("5. Comprar coche\n");
        printf("6. Devolver coche\n");
        printf("0. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: registrarCoche(); break;
            case 2: mostrarCoches(); break;
            case 3: buscarCoche(); break;
            case 4: rentarCoche(); break;
            case 5: comprarCoche(); break;
            case 6: devolverCoche(); break;
            case 0: printf("Saliendo...\n"); break;
            default: printf("Opcion invalida\n");
        }

    } while (opcion != 0);

    return 0;
}



// Estructuras utilizadas: Se utilizó la estructura Coche para almacenar los datos de los autos y Cliente para registrar la información de las personas que realizan una renta o compra.
// Gestión de estados: El estado del auto se controla con un entero donde 1 es disponible, 2 rentado y 3 vendido, cambiando su valor según la operación realizada.
// Relación cliente-operación: La información del cliente se relaciona mediante el campo operacion, que indica si realizó una renta o una compra en el sistema.