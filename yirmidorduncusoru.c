#include <stdio.h>

int main(void) {
    long long n;
    int frekans[10] = {0};
    int i, r;
    printf("Bir tam sayi girin: ");
    scanf("%lld", &n);
    do {
        r = n % 10;
        if (r < 0)
            r = -r;
        frekans[r]++;
        n /= 10;
    } while (n != 0);
    for (i = 0; i < 10; i++)
        if (frekans[i] > 0)
            printf("%d rakami: %d kez\n", i, frekans[i]);
    return 0;
}