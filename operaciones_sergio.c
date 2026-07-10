#include <stdio.h>

int main() {

    int opcion = 0;
    float valor1 = 0;
    float valor2 = 0;

    printf("1 = Suma\n");
    printf("2 = Resta\n");
    printf("3 = Multiplicacion\n");
    printf("4 = Division\n");
    printf("Elige una opcion: ");
    scanf("%d", &opcion);

    if (opcion == 1) {
        printf("Ingresa primer numero: ");
        scanf("%f", &valor1);
        printf("Ingresa segundo numero: ");
        scanf("%f", &valor2);
        printf("Resultado: %.2f\n", valor1 + valor2);
    }

    if (opcion == 2) {
        printf("Ingresa primer numero: ");
        scanf("%f", &valor1);
        printf("Ingresa segundo numero: ");
        scanf("%f", &valor2);
        printf("Resultado: %.2f\n", valor1 - valor2);
    }

    if (opcion == 3) {
        printf("Ingresa primer numero: ");
        scanf("%f", &valor1);
        printf("Ingresa segundo numero: ");
        scanf("%f", &valor2);
        printf("Resultado: %.2f\n", valor1 * valor2);
    }

    if (opcion == 4) {
        printf("Ingresa primer numero: ");
        scanf("%f", &valor1);
        printf("Ingresa segundo numero: ");
        scanf("%f", &valor2);
        printf("Resultado: %.2f\n", valor1 / valor2);
    }

    return 0;
}
