
#include <stdio.h>

int main() {

    int edad = 0;
    int identificacion = 0;
    int pago = 0;

    printf("Ingresa tu edad: ");
    scanf("%d", &edad);

    printf("Cuentas con identificacion oficial? (1 = SI, 0 = NO): ");
    scanf("%d", &identificacion);

    printf("Realizaste el pago de inscripcion? (1 = SI, 0 = NO): ");
    scanf("%d", &pago);

    if (edad >= 18) {
        if (identificacion == 1) {
            if (pago == 1) {
                printf("Puedes realizar tu inscripcion\n");
            } else {
                printf("No puedes inscribirte\n");
                printf("Debes realizar el pago de inscripcion\n");
            }
        } else {
            printf("No puedes inscribirte\n");
            printf("Necesitas una identificacion oficial\n");
        }
    } else {
        printf("No puedes inscribirte\n");
        printf("Debes ser mayor de 18 años\n");
    }

    return 0;
}
