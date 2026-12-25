#include <stdio.h>

int main(void) {
    int low, high, step, i, adet = 0;
    printf("LOW, HIGH ve STEP degerlerini girin: ");
    scanf("%d %d %d", &low, &high, &step);
    if (step <= 0) {
        printf("STEP pozitif olmali.\n");
        return 1;
    }
    for (i = low; i <= high; i += step) {
        printf("%d ", i);
        adet++;
    }
    printf("\nToplam %d sayi yazildi.\n", adet);
    return 0;
}