#include <stdio.h>

int main(void) {
    double x, toplam = 0, carpim = 1;
    int i;
    for (i = 1; i <= 10; i++) {
        printf("%d. sayi: ", i);
        scanf("%lf", &x);
        toplam += x;
        carpim *= x;
    }
    printf("Toplam = %.2f\n", toplam);
    printf("Carpim = %.2f\n", carpim);
    return 0;
}