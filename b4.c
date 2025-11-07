#include <stdio.h>
#include <math.h>

int main() {
    double x;
    printf("Nhap x: ");
    scanf("%lf", &x);

    printf("Can bac hai cua %.2f la: %.2f\n", x, sqrt(x));
    printf("Luy thua 3 cua %.2f la: %.2f\n", x, pow(x, 3));

    return 0;
}

