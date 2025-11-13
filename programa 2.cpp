#include <stdio.h>
#include <stdlib.h>

int main() {
    int nac, anio_actual = 2025, edad;

    printf("Anio de nacimiento: ");
    scanf("%d", &nac);

    edad = anio_actual - nac;

    if (edad >= 18) {
        if (edad >= 70)
            printf("Pase a casilla especial\n");
        else
            printf("Bienvenido\n");
    } else {
        printf("Edad no valida para votar\n");
    }

    system("pause");
    return 0;
}
