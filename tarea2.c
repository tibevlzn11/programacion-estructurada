#include <stdio.h>

void promedioAlumnos(int calificaciones[][10], int alumnos, int materias, float promedios[]) {
    for (int i = 0; i < alumnos; i++) {
        int suma = 0;

        for (int j = 0; j < materias; j++) {
            suma += calificaciones[i][j];
        }

        promedios[i] = (float)suma / materias;
        printf("Promedio del alumno %d: %.2f\n", i, promedios[i]);
    }
}

void promedioMaterias(int calificaciones[][10], int alumnos, int materias, float promedios[]) {
    for (int j = 0; j < materias; j++) {
        int suma = 0;

        for (int i = 0; i < alumnos; i++) {
            suma += calificaciones[i][j];
        }

        promedios[j] = (float)suma / alumnos;
        printf("Promedio de la materia %d: %.2f\n", j, promedios[j]);
    }
}

int mejorAlumno(float promedios[], int alumnos) {
    int indice = 0;

    for (int i = 1; i < alumnos; i++) {
        if (promedios[i] > promedios[indice]) {
            indice = i;
        }
    }

    return indice;
}

int peorMateria(float promedios[], int materias) {
    int indice = 0;

    for (int i = 1; i < materias; i++) {
        if (promedios[i] < promedios[indice]) {
            indice = i;
        }
    }

    return indice;
}

int main() {

    int alumnos = 3;
    int materias = 3;

    int calificaciones[3][10] = {
        {90, 80, 85},
        {70, 75, 80},
        {95, 90, 92}
    };

    float promAlumnos[10];
    float promMaterias[10];

    printf("=== Promedio por Alumno ===\n");
    promedioAlumnos(calificaciones, alumnos, materias, promAlumnos);

    printf("\n=== Promedio por Materia ===\n");
    promedioMaterias(calificaciones, alumnos, materias, promMaterias);

    int mejor = mejorAlumno(promAlumnos, alumnos);
    int peor = peorMateria(promMaterias, materias);

    printf("\nAlumno con mejor promedio: Alumno %d (%.2f)\n", mejor, promAlumnos[mejor]);
    printf("Materia con peor promedio: Materia %d (%.2f)\n", peor, promMaterias[peor]);

    return 0;
}