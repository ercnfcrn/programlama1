#include <stdio.h>

int main(void) {
    long long n;
    int adet = 0;
    printf("Bir sayi girin: ");
    scanf("%lld", &n);
    do {
        adet++;
        n /= 10;
    } while (n != 0);
    printf("Basamak sayisi = %d\n", adet);
    return 0;
}