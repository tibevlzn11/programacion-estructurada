#include <stdio.h>
int main()
{
    int opcion = 0;
    float valor1, valor2 = 0.0;
    printf("Selecciona 1 = Suma, 2 = Resta, 3 = Multiplicacion, 4 = División\n");
    scanf("%d", &opcion);
    switch (opcion)
    {
    case 1:
        printf("Ingresa primer valor:");
        scanf("%f", &valor1);
        printf("Ingresa segundo valor:");
        scanf("%f", &valor2);
        printf("Resultado de la suma = %.2f\n", (valor1 + valor2));
        break;
    case 2:
        printf("Ingresa primer valor:");
        scanf("%f", &valor1);
        printf("Ingresa segundo valor:");
        scanf("%f", &valor2);
        printf("Resultado de la resta = %.2f\n", (valor1 - valor2));
        break;
    case 3:
        printf("Ingresa primer valor:");
        scanf("%f", &valor1);
        printf("Ingresa segundo valor:");
        scanf("%f", &valor2);
        printf("Resultado de la multiplicacion = %.2f\n", (valor1 * valor2));
        break;
    case 4:
        
        printf("Ingresa primer dividendo:");
        scanf("%f", &valor1);
        printf("Ingresa segundo divisor:");
        scanf("%f", &valor2);
        if(valor2 == 0) printf("no es posible dividir por 0%.2f"); break;
        printf("Resultado de la division = %.2f\n", (valor1 / valor2));
        break;
    default:
        printf("Opcion no valida");
        break;
    }
    return 1;
}