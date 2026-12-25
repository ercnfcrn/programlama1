#include <stdio.h>

int main(void) {
    long long n, us = 1, ilk, son, sonuc;
    printf("Pozitif bir sayi girin: ");
    scanf("%lld", &n);
    while (n / us >= 10)
        us *= 10;
    if (us == 1) {
        sonuc = n;
    } else {
        ilk = n / us;
        son = n % 10;
        /* ortadaki rakamlar oldugu gibi kalir */
        sonuc = son * us + (n % us - son) + ilk;
    }
    printf("Sonuc = %lld\n", sonuc);
    return 0;
}