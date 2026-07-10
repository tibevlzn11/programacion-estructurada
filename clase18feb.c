#include <stdio.h>

int sumaenteros(int a, int b){
    return a+b;
}
int main(){
    int num1, num2;
    printf("Ingresa el primer numero: ");
    scanf("%d", &num1);
    printf("Ingresa el segundo numero: ");
    scanf("%d", &num2);

    int entero = sumaenteros(num1, num2);
    printf("Resultado: %d \n", entero);
}