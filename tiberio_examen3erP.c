#include <stdio.h>
#include <string.h>

#define MAX_AUTOS 20

struct Coche {
    char marca [100];
    char modelo [100];
    int year;
    int precioRenta;
    int precioVenta;
    int estado;
};

struct Cliente {
    char nombre [50];
    int numeroCliente;
    char operacion[50];
    int carro;
};

struct Coche coches[MAX_AUTOS];
int totalCoches = 0;


void registrarCoche(){
    if(totalCoches >= MAX_AUTOS) {
        printf("Limite de registro de coches");
        return;
    }

    printf("Marca: ");
    scanf(" %[^\n]", coches[totalCoches].marca);
     printf("Modelo: ");
    scanf(" %[^\n]", coches[totalCoches].modelo);
     printf("Anio: ");
    scanf("%d", &coches[totalCoches].year);
     printf("Precio de renta: ");
    scanf("%d", &coches[totalCoches].precioRenta);
     printf("Precio de venta: ");
    scanf("%d", &coches[totalCoches].precioVenta);
     printf("Estado: 1 = Disponible, 2 = Ventado, 3 = Vendido:\n");
    scanf("%d", &coches[totalCoches].estado);

    totalCoches++;
    printf("Coche registrado correctamente!\n");
    return;
}
void imprimirCoche(struct Coche c){
    printf("\nMarca: %s\n", c.marca);
    printf("Modelo: %s\n", c.modelo);
    printf("Anio: %d\n", c.year);
    printf("Precio Renta: %d\n", c.precioRenta);
    printf("Precio Venta: %d\n", c.precioVenta);
    printf("Estado: %s\n",
        c.estado == 1 ? "Disponible" :
        (c.estado == 2 ? "Rentado" : "Vendido")
    );
    printf("------------------------------------------\n");
}

void mostrarCoches(){
    printf("\n--- Coches ---\n");
    for (int i = 0; i < totalCoches; i++) {
       imprimirCoche(coches[i]);
    }
}

void buscarCoche(){
    char modelo[50];
    int encontrado = 0;

    printf("\n Ingresa el modelo que quieres buscar: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {
        if (strcmp(coches[i].modelo, modelo) == 0) {
            imprimirCoche(coches[i]);
            encontrado = 1;
        }
    }

    if (!encontrado) {
        printf("Coche no encontrado\n");
    }
}

void registrarCliente(struct Cliente *cliente, char operacion[], int idCoche){
    printf("\n--- Datos del cliente ---\n");

    printf("Nombre: ");
    scanf(" %[^\n]", cliente->nombre);

    printf("Numero de cliente: ");
    scanf("%d", &cliente->numeroCliente);

    cliente->carro = idCoche;

    strcpy(cliente->operacion, operacion);
}

void procesarOperacion(int tipoOperacion){
    char modelo[50];
    int encontrado = 0;

    struct Cliente cliente;

    printf("\nIngresa el modelo del coche: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {

        if (strcmp(coches[i].modelo, modelo) == 0) {

            encontrado = 1;

            if (coches[i].estado != 1) {
                printf("\nEl coche no esta disponible.\n");
                return;
            }

            if (tipoOperacion == 1) {
                coches[i].estado = 2; 
                registrarCliente(&cliente, "Renta", i);
                printf("\nCoche rentado correctamente!\n");
            } else {
                coches[i].estado = 3;
                registrarCliente(&cliente, "Compra", i);
                printf("\nCoche vendido correctamente!\n");
            }

            return;
        }
    }

    if (!encontrado) {
        printf("\nNo se encontro el coche.\n");
    }
}

void devolverCoche(){
    char modelo[50];
    int encontrado = 0;

    printf("\nIngresa el modelo del coche a devolver: ");
    scanf(" %[^\n]", modelo);

    for (int i = 0; i < totalCoches; i++) {

        if (strcmp(coches[i].modelo, modelo) == 0) {

            encontrado = 1;

            if (coches[i].estado == 2) {
                coches[i].estado = 1; 
                printf("\nCoche devuelto correctamente!\n");
            } else if (coches[i].estado == 1) {
                printf("\nEl coche ya esta disponible.\n");
            } else {
                printf("\nEl coche no puede devolverse porque esta vendido.\n");
            }

            return;
        }
    }

    if (!encontrado) {
        printf("\nNo se encontro el coche.\n");
    }
}



int main() {
    int opcion;

    do {
        printf("\n--- MENU ---\n");
        printf("1. Registrar coche\n");
        printf("2. Mostrar coches\n");
        printf("3. Rentar un coche\n");
        printf("4. Comprar un coche\n");
        printf("5. Devolver un coche\n");
        printf("0. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1: registrarCoche(); break;
            case 2: mostrarCoches(); break;
            case 3: procesarOperacion(1); break;
            case 4: procesarOperacion(2); break;
            case 5: devolverCoche(); break;
            case 0: printf("Saliendo...\n"); break;
            default: printf("Opcion invalida\n");
        }

    } while (opcion != 0);

    return 0;
}

// Qué estructuras utillizaste y por qué; 
    // Solo coche y cliente porque es lo unico necesario para registrar la informacion
// Cómo se gestionan los estados de los autos
    //Segun las operaciones que se realizan ya que si no se encuentra disponible ya no se puede manipular ese coche
    //hasta que sea devuelto
// Cómo se relaciona la información del cliente con la operación realizada
    //por medio de idcoche de la estructura cliente se sabe que un cliente tiene un carro ya sea comprado o rentado

