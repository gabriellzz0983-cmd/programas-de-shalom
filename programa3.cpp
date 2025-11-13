#include <stdio.h>
#include <stdlib.h>

int main() {
    int nota;

    printf("Inserte una calificacion (0-10): ");
    scanf("%d", &nota);

    switch (nota) {
        case 0: case 1: case 2: case 3: case 4: case 5: case 6:
            printf("Reprobado\n");
            break;
        case 7:
            printf("Suficiente, Aprobado\n");
            break;
        case 8:
            printf("Bien, Aprobado\n");
            break;
        case 9:
            printf("Notable, Aprobado\n");
            break;
        case 10:
            printf("Sobresaliente, Aprobado\n");
            break;
        default:
            printf("Esa nota es incorrecta\n");
            break;
    }

    system("pause");
    return 0;
}
