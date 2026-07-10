#include <stdio.h>

char* mensajePromedio(int edadPromedio) {

    if (edadPromedio < 18) {
        return "El grupo es bastante joven";
    } 
    else if (edadPromedio >= 18 && edadPromedio <= 60) {
        return "El grupo esta formado principalmente por adultos";
    } 
    else {
        return "El grupo tiene muchos adultos mayores";
    }
}

int main() {

    int edades[4][4] = {{13, 1, 23, 50},{20, 1, 7, 1},{1, 30, 1, 26},{1, 10, 40, 60}};

    int suma = 0;
    int promedioFinal;
    int i, j;

    // Recorrer matriz
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {

            if (edades[i][j] == 1) {
                printf("Escribe la edad");
                scanf("%d", &edades[i][j]);
            }

            suma = suma + edades[i][j];
        }
    }

    printf("\nMatriz final:\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%d ", edades[i][j]);
        }
        printf("\n");
    }

    promedioFinal = suma / 16;

    printf("\nPromedio de edades: %d\n", promedioFinal);
    printf("%s\n", mensajePromedio(promedioFinal));

    return 0;
}