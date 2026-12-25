#include <stdio.h>

int main(void) {
    double a, b, c, enBuyuk;
    printf("A, B ve C sayilarini girin: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    enBuyuk = a;
    if (b > enBuyuk)
        enBuyuk = b;
    if (c > enBuyuk)
        enBuyuk = c;
    printf("En buyuk sayi = %.2f\n", enBuyuk);
    return 0;
}