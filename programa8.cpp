#include <stdio.h>
#include <stdlib.h>
#define TAM 10

int main() {
    int calif[TAM];
    double prom = 0;
    int i;

    printf("*** Promedio de Calificaciones ***\n");

    for (i = 0; i < TAM; i++) {
        printf("Proporciona la calificacion %d: ", i + 1);
        scanf("%d", &calif[i]);
        prom += calif[i];
    }

    prom = prom / TAM;

    printf("\nLas calificaciones ingresadas fueron:\n");
    for (i = 0; i < TAM; i++)
        printf("Calificacion %d: %d\n", i + 1, calif[i]);

    printf("\nPromedio del grupo = %.2f\n", prom);
    system("pause");
    return 0;
}
