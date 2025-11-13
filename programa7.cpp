#include <stdio.h>
#include <stdlib.h>

int main() {
    int angulo;

    printf("Este programa determina de que tipo es el angulo dado.\n");
    printf("Ingrese la medida del angulo (grados): ");
    scanf("%d", &angulo);

    if (angulo <= 0 || angulo >= 360)
        printf("No tiene clasificacion\n");
    else if (angulo < 90)
        printf("El angulo es agudo\n");
    else if (angulo == 90)
        printf("El angulo es recto\n");
    else if (angulo < 180)
        printf("El angulo es obtuso\n");
    else if (angulo == 180)
        printf("El angulo es llano\n");
    else
        printf("El angulo es concavo\n");

    system("pause");
    return 0;
}
