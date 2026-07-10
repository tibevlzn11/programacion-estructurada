#include <stdio.h>
int main()
{
    int edad, identificacion, pago;

    printf("Ingresa tu edad: \n");
    scanf("%d", &edad);

    printf("Cuentas con una identificacion oficial? 1 = SI, 0 = NO \n");
    scanf("%d", &identificacion);

    printf("Realizaste tu pago de inscripcion? 1 = SI, 0 = NO \n");
    scanf("%d", &pago);

    if (edad >= 18 && identificacion != 0 && pago != 0)
    {
        printf("Adelante puedes realizar tu inscripcion \n");
    }
    else
    {
        printf("No puedes inscribirte \n");
    }

    if (edad < 18)
    {
        printf("Debes ser mayor de 18 para inscribirte \n");
    }
    else if (identificacion == 0)
    {
        printf("Necesitas una identificación \n");
    }
    else if (pago == 0)
    {
        printf("Tienes que realizar tu pago de inscripcion \n");
    }

    return 0;
}