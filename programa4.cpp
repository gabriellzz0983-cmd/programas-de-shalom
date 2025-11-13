#include <stdio.h>
#include <stdlib.h>

int main() {
    int c = 0;
    float tempF, sumaF = 0, promF;

    printf("Ingrese la primer temperatura en grados Fahrenheit: ");
    scanf("%f", &tempF);

    while (tempF >= -460) {
        c++;
        sumaF += tempF;
        printf("Ingrese la siguiente temperatura (menor a -460 para terminar): ");
        scanf("%f", &tempF);
    }

    if (c > 0) {
        promF = sumaF / c;
        printf("El promedio de las temperaturas es: %.2f\n", promF);
    } else {
        printf("No se ingresaron temperaturas validas.\n");
    }

    system("pause");
    return 0;
}
