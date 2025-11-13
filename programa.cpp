#include <stdio.h>
#include <stdlib.h>

int main() {
    int angulo;

    printf("Ingrese la medida del angulo (grados): ");
    scanf("%d", &angulo);

    if (angulo <= 0 || angulo >= 360)
        printf("No tiene clasificacion\n");
    if (angulo > 0 && angulo < 90)
        printf("El angulo es agudo\n");
    if (angulo == 90)
        printf("El angulo es recto\n");
    if (angulo > 90 && angulo < 180)
        printf("El angulo es obtuso\n");
    if (angulo == 180)
        printf("El angulo es llano\n");
    if (angulo > 180 && angulo < 360)
        printf("El angulo es concavo\n");

    system("pause");
    return 0;
}
