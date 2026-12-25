#include <stdio.h>

int main(void) {
    int a, b, kalan;
    printf("Iki sayi girin: ");
    scanf("%d %d", &a, &b);
    while (b != 0) {
        kalan = a % b;
        a = b;
        b = kalan;
    }
    if (a < 0)
        a = -a;
    printf("HCF (OBEB) = %d\n", a);
    return 0;
}