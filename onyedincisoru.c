#include <stdio.h>

int main(void) {
    int n, i;
    double s = 0;
    printf("n degerini girin (cift sayi): ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        s += 1.0 / i;
    printf("S = %.6f\n", s);
    return 0;
}