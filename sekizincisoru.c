#include <stdio.h>

int main(void) {
    int low, high, i, toplam = 0;
    printf("LOW ve HIGH degerlerini girin: ");
    scanf("%d %d", &low, &high);
    for (i = low; i <= high; i++)
        toplam += i;
    printf("Toplam = %d\n", toplam);
    return 0;
}