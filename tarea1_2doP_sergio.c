#include <stdio.h>

/* Prototipos */
void calculadora();
void logicos();
void dibujo();

int main() {
    int opcion;

    do {
        printf("\nMENU PRINCIPAL\n");
        printf("1. Calculadora\n");
        printf("2. Operadores logicos\n");
        printf("3. Imagen ASCII\n");
        printf("4. Salir\n");
        printf("Elige una opcion: ");
        scanf("%d", &opcion);

        if (opcion == 1) {
            calculadora();
        } 
        else if (opcion == 2) {
            logicos();
        } 
        else if (opcion == 3) {
            dibujo();
        } 
        else if (opcion == 4) {
            printf("Adios\n");
        } 
        else {
            printf("Opcion incorrecta\n");
        }

    } while (opcion != 4);

    return 0;
}

/* ===== CALCULADORA ===== */
void calculadora() {
    int op;
    float n1, n2;

    do {
        printf("\nCALCULADORA\n");
        printf("1. Sumar\n");
        printf("2. Restar\n");
        printf("3. Multiplicar\n");
        printf("4. Dividir\n");
        printf("5. Potencia\n");
        printf("6. Tabla de multiplicar\n");
        printf("7. Regresar\n");
        printf("Opcion: ");
        scanf("%d", &op);

        if (op >= 1 && op <= 4) {
            printf("Ingresa un numero: ");
            scanf("%f", &n1);
            printf("Ingresa otro numero: ");
            scanf("%f", &n2);
        }

        if (op == 1) {
            printf("Resultado: %.2f\n", n1 + n2);
        }
        else if (op == 2) {
            printf("Resultado: %.2f\n", n1 - n2);
        }
        else if (op == 3) {
            printf("Resultado: %.2f\n", n1 * n2);
        }
        else if (op == 4) {
            if (n2 != 0) {
                printf("Resultado: %.2f\n", n1 / n2);
            } else {
                printf("No se puede dividir entre cero\n");
            }
        }

       
        else if (op == 5) {
            float a, b;
            printf("Ingrese el numero base: ");
            scanf("%f", &a);
            printf("Ingrese el exponente (entero positivo): ");
            scanf("%f", &b);

            float aux = a;
            for (int i = 1; i < (int)b; i++) {
                a = a * aux;
            }
            printf("Resultado: %.2f\n", a);
        }

        
        else if (op == 6) {
            float a;
            printf("Ingrese el numero: ");
            scanf("%f", &a);

            for (int i = 1; i <= 10; i++) {
                printf("%.2f x %d = %.2f\n", a, i, a * i);
            }
        }

        else if (op == 7) {
            printf("Regresando al menu principal\n");
        }
        else {
            printf("Opcion incorrecta\n");
        }

    } while (op != 7);
}

/* ===== OPERADORES LOGICOS ===== */
void logicos() {
    int edad;
    int credencial;

    printf("\nOPERADORES LOGICOS\n");
    printf("Ingresa tu edad: ");
    scanf("%d", &edad);

    printf("Tienes credencial? (1 = si, 0 = no): ");
    scanf("%d", &credencial);

    if (edad >= 18 && credencial == 1) {
        printf("Puedes entrar\n");
    }

    if (edad < 18 || credencial == 0) {
        printf("No puedes entrar\n");
    }

    if (!(edad >= 18)) {
        printf("Eres menor de edad\n");
    }
}

/* ===== IMAGEN ASCII ===== */
void dibujo() {
    printf("\nIMAGEN ASCII\n");
    printf("  O\n");
    printf(" /|\\\n");
    printf(" / \\\n");
}