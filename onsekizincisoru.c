#include <stdio.h>

int main(void) {
    unsigned int n;
    int bit[32], k = 0;
    printf("Negatif olmayan bir sayi girin: ");
    scanf("%u", &n);
    do {
        bit[k++] = n % 2;
        n /= 2;
    } while (n > 0);
    printf("Ikili karsiligi: ");
    while (k > 0)
        printf("%d", bit[--k]);
    printf("\n");
    return 0;
}