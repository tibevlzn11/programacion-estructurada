#include <stdio.h>

void promedio_alumnos(int califs[][3], int num_alumnos, int num_materias) {
    printf("Promedio por alumno \n");
    for (int i = 0; i < num_alumnos; i++) {
        float suma = 0;
        for (int j = 0; j < num_materias; j++)
            suma += califs[i][j];
        printf("Alumno %d: %.2f\n", i, suma / num_materias);
    }
}


void promedio_materias(int califs[][3], int num_alumnos, int num_materias, char *materias[]) {
    printf("\n Promedio por materia \n");
    for (int j = 0; j < num_materias; j++) {
        float suma = 0;
        for (int i = 0; i < num_alumnos; i++)
            suma += califs[i][j];
        printf("%s: %.2f\n", materias[j], suma / num_alumnos);
    }
}

void mejor_alumno(int califs[][3], int num_alumnos, int num_materias) {
    int mejor = 0;
    float mejor_prom = 0;

    for (int i = 0; i < num_alumnos; i++) {
        float suma = 0;
        for (int j = 0; j < num_materias; j++)
            suma += califs[i][j];
        float prom = suma / num_materias;
        if (prom > mejor_prom) {
            mejor_prom = prom;
            mejor = i;
        }
    }
    printf("\nMejor alumno\n");
    printf("Alumno %d con promedio %.2f\n", mejor, mejor_prom);
}

void peor_materia(int califs[][3], int num_alumnos, int num_materias, char *materias[]) {
    int peor = 0;
    float peor_prom = 101;

    for (int j = 0; j < num_materias; j++) {
        float suma = 0;
        for (int i = 0; i < num_alumnos; i++)
            suma += califs[i][j];
        float prom = suma / num_alumnos;
        if (prom < peor_prom) {
            peor_prom = prom;
            peor = j;
        }
    }

    printf("%s con promedio %.2f\n", materias[peor], peor_prom);
}

int main() {
    int num_alumnos = 3;
    int num_materias = 3;

    int calificaciones[3][3] = {
        {85, 90, 78},
        {60, 55, 70},
        {92, 88, 95}
    };

    char *materias[] = {"Matematicas", "Fisica", "Programacion"};

    promedio_alumnos(calificaciones, num_alumnos, num_materias);
    promedio_materias(calificaciones, num_alumnos, num_materias, materias);
    mejor_alumno(calificaciones, num_alumnos, num_materias);
    peor_materia(calificaciones, num_alumnos, num_materias, materias);

    return 0;
}