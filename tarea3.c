#include <stdio.h>

/* Prototipos de funciones */
void menuCalculadora();
void operadoresLogicos();
void imprimirAscii();

int main()
{
    int opcion;

    do
    {
        printf("\n===== MENU PRINCIPAL =====\n");
        printf("1. Calculadora\n");
        printf("2. Operadores logicos\n");
        printf("3. Imagen ASCII\n");
        printf("4. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch (opcion)
        {
        case 1:
            menuCalculadora();
            break;

        case 2:
            operadoresLogicos();
            break;

        case 3:
            imprimirAscii();
            break;

        case 4:
            printf("Saliendo del programa...\n");
            break;

        default:
            printf("Opcion invalida.\n");
        }

    } while (opcion != 4);

    return 0;
}

/* ================= CALCULADORA ================= */
void menuCalculadora()
{
    int opcion;
    float a, b;

    do
    {
        printf("\n--- CALCULADORA ---\n");
        printf("1. Suma\n");
        printf("2. Resta\n");
        printf("3. Multiplicacion\n");
        printf("4. Division\n");
        printf("5. Potencias\n");
        printf("6. Tabla de multiplicar\n");
        printf("7. Regresar al menu principal\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        if (opcion >= 1 && opcion <= 4)
        {
            printf("Ingrese el primer numero: ");
            scanf("%f", &a);
            printf("Ingrese el segundo numero: ");
            scanf("%f", &b);
        }

        switch (opcion)
        {
        case 1:
            printf("Resultado: %.2f\n", a + b);
            break;

        case 2:
            printf("Resultado: %.2f\n", a - b);
            break;

        case 3:
            printf("Resultado: %.2f\n", a * b);
            break;

        case 4:
            if (b != 0)
            {
                printf("Resultado: %.2f\n", a / b);
            }
            else
            {
                printf("Error: division entre cero.\n");
            }
            break;
        case 5:
            printf("Ingrese el numero base: ");
            scanf("%f", &a);
            printf("Ingrese el numero exponente: ");
            scanf("%f", &b);
            int aux = a;
            for (int i = 1; i < b ; i++)
            {
                a = a * aux; 
            }
            printf("Resultado: %.2f\n", a);
            break;
        case 6:
            printf("Ingrese el numero: ");
            scanf("%f", &a);
            for (int i = 1; i <= 10 ; i++)
            {
                printf("Resultado: %.2f\n", a*i);
            }
            break;
        case 7:
            printf("Regresando al menu principal...\n");
            break;

        default:
            printf("Opcion invalida.\n");
        }

    } while (opcion != 7);
}

/* ================= OPERADORES LOGICOS ================= */
void operadoresLogicos()
{
    int edad;
    int tieneLicencia;

    printf("\n--- OPERADORES LOGICOS ---\n");
    printf("Ingrese su edad: ");
    scanf("%d", &edad);

    printf("Tiene licencia? (1 = Si, 0 = No): ");
    scanf("%d", &tieneLicencia);

    if (edad >= 18 && tieneLicencia == 1)
    {
        printf("Puede conducir legalmente.\n");
    }

    if (edad < 18 || tieneLicencia == 0)
    {
        printf("No cumple todos los requisitos para conducir.\n");
    }

    if (!(edad >= 18))
    {
        printf("Es menor de edad.\n");
    }
}

/* ================= IMAGEN ASCII ================= */
void imprimirAscii()
{
    printf("\n--- IMAGEN ASCII ---\n");
    printf("      /\\_/\\\n");
    printf("     ( o o )\n");
    printf("     > ^ <\n");
    printf("    /  ___  \\\n");
    printf("   /  /   \\  \\\n");
    printf("  |  |     |  |\n");
    printf("   \\  \\___/  /\n");
    printf("    \\________/\n");
}
