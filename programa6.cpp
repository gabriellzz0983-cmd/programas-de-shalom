#include <stdio.h>
#include <stdlib.h>

int main() {
    char opc;
    float f, m, a;

    do {
        system("cls");
        printf("\nRealiza calculos con la 2a Ley de Newton");
        printf("\n----------------------------------------");
        printf("\n a. Calcular la Fuerza");
        printf("\n b. Calcular la Aceleracion");
        printf("\n c. Calcular la Masa");
        printf("\n d. Salir");
        printf("\n\nElige una opcion: ");
        scanf(" %c", &opc);

        switch (opc) {
            case 'a':
                printf("\nIngresa la masa: ");
                scanf("%f", &m);
                printf("Ingresa la aceleracion: ");
                scanf("%f", &a);
                f = m * a;
                printf("La fuerza es: %.2f\n", f);
                system("pause");
                break;

            case 'b':
                printf("\nIngresa la fuerza: ");
                scanf("%f", &f);
                printf("Ingresa la masa: ");
                scanf("%f", &m);
                a = f / m;
                printf("La aceleracion es: %.2f\n", a);
                system("pause");
                break;

            case 'c':
                printf("\nIngresa la fuerza: ");
                scanf("%f", &f);
                printf("Ingresa la aceleracion: ");
                scanf("%f", &a);
                m = f / a;
                printf("La masa es: %.2f\n", m);
                system("pause");
                break;

            case 'd':
                printf("\nAdios\n");
                system("pause");
                break;

            default:
                printf("\nOpcion invalida\n");
                system("pause");
        }

    } while (opc != 'd');

    return 0;
}
