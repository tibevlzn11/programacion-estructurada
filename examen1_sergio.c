#include <stdio.h>

int main() {

    int placas = 0;
    int poliza = 0;
    int tarjeta = 0;
    int licencia = 0;
    int mordida = 0;

    printf("¿Traes licencia? (1 = si, 0 = no): ");
    scanf("%d", &licencia);

    printf("¿El carro trae placas? (1 = si, 0 = no): ");
    scanf("%d", &placas);

    printf("¿Tienes seguro vigente? (1 = si, 0 = no): ");
    scanf("%d", &poliza);

    printf("¿Traes tarjeta de circulacion? (1 = si, 0 = no): ");
    scanf("%d", &tarjeta);

    if (placas == 1 && licencia == 1 && tarjeta == 1) {
        printf("Todo en orden, puede continuar su camino\n");
    } 
    else {

        if (placas == 0) {

            printf("El vehiculo sera enviado al corralon\n");
            printf("Existe una manera de arreglarlo aqui mismo\n");
            printf("Ingrese la cantidad ofrecida: ");
            scanf("%d", &mordida);

            if (mordida >= 1000) {
                printf("Arreglo aceptado, puede retirarse\n");
            } else {
                printf("Cantidad insuficiente, el carro se va al corralon\n");
            }
        }

        if (placas == 1) {

            if (licencia == 0 || tarjeta == 0 || poliza == 0) {

                printf("Se levantara una infraccion\n");
                printf("Tal vez se pueda llegar a un acuerdo\n");
                printf("Ingrese la cantidad ofrecida: ");
                scanf("%d", &mordida);

                if (mordida >= 500) {
                    printf("Acuerdo realizado, puede retirarse\n");
                } else {
                    printf("No hubo acuerdo, la multa sera aplicada\n");
                }
            }
        }
    }

    return 0;
}
