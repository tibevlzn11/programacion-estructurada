#include <stdio.h>

char* setExperiencia(int promedio){
    if(promedio < 18){
        return "El promedio de edad es muy joven";
    }
    if(promedio >= 18 && promedio < 60) {
        return "En promedio el grupo esta conformado por adultos";
    }
    if(promedio > 60) {
        return "La gran parte del grupo son adultos mayores";
    }

    return "";
}

int main()
{
    int array[4][4] = {
        {1,1,1,50},
        {20,23,7,1},
        {1,30,34,26},
        {14,1,40,60}
    };
    int promedio = 0;
    for (int f = 0; f < 4; f++){
        for(int c = 0; c < 4; c++){
            if(array[f][c] == 1) {
                printf("Ingresa la edad para la celda: [%d,%d] \n",f,c);
                scanf("%d", &array[f][c]);
            }
           promedio = promedio + array[f][c];
        }
    }

    for (int f = 0; f < 4; f++){
        for(int c = 0; c < 4; c++){
            printf("%d,", array[f][c]);
        }
        printf("\n");
    }

    promedio = promedio/16;

    printf("El promedio de las edades es: %d \n", promedio);
    printf("%s \n",setExperiencia(promedio));

    return 0;
}