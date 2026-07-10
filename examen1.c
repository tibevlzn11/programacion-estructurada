#include <stdio.h>
int getMordida()
{
    int mordida = 0;
    printf("Ingrese el monto del 'pago': \n");
    scanf("%d", &mordida);
    return mordida;
}

int main()
{

    int placas, poliza, tarjeta, licencia;

    printf("Cuenta con licencia de conducir? (1) Si (0) No: \n");
    scanf("%d", &licencia);

    printf("Cuenta con placas el vehiculo? (1) Si (0) No: \n");
    scanf("%d", &placas);

    printf("Cuenta con poliza de seguro? (1) Si (0) No: \n");
    scanf("%d", &poliza);

    printf("Cuenta con tarjeta de circulacion? (1) Si (0) No: \n");
    scanf("%d", &tarjeta);

    if (placas && licencia && tarjeta)
    {
        printf("Se puede retirar sin ningun problema: \n");
        return 0;
    }

    if (!placas)
    {
        int counter = 1;
        printf("El carro debe llevarse al corralon: \n");
        printf("Se puede evitar la sancion pagando un extra: \n");
        int mordida = getMordida();
        while (mordida < 1000 && counter < 2)
        {
            mordida = getMordida();
            counter++;
        }
        if (mordida > 999)
        {
            printf("Puede Retirarse: \n");
            return 0;
        }

        printf("Lo sentimos el carro será retirado: \n");
        return 0;
    }

    if (placas)
    {
        if (licencia || tarjeta || poliza)
        {
            int counter = 1;
            printf("Se tendra que aplicar una multa: \n");
            printf("Se puede evitar la sancion pagando un extra: \n");
            int mordida = getMordida();
            while (mordida < 500 && counter < 2)
            {
                mordida = getMordida();
                counter++;
            }
            if (mordida > 499)
            {
                printf("Puede Retirarse: \n");
                return 0;
            }

            printf("Lo sentimos la multa sera aplicada: \n");
            return 0;
        }
    }
}

