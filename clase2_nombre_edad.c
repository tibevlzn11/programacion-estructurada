#include <stdio.h>
int main(){
    char nombre[50];
    int edad = 0;
    char letra;

    printf("Ingresa tu nombre: \n");
    scanf("%s", nombre);

    printf("%s ingresa tu edad: \n", nombre);
    scanf("%d", &edad);

    printf("Ingresa la primer letra de tu apellido \n");
    scanf(" %c", &letra);

    printf("%s tu edad es %d y la primer letra de tu apellido es %c \n", nombre, edad, letra);

    if(edad < 18){
        printf("Eres menor de edad\n");
    } else {
        printf("Eres mayor de edad\n");
    }

return 0;

}