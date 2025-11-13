#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, c;
    float sal, nom = 0;

    printf("Ingrese el total de empleados: ");
    scanf("%d", &n);

    for (c = 1; c <= n; c++) {
        printf("Ingresa el salario del trabajador %d: ", c);
        scanf("%f", &sal);
        nom += sal;
    }

    printf("La nomina total a pagar es: $%.2f\n", nom);
    system("pause");
    return 0;
}
