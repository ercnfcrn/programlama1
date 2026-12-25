#include <stdio.h>

int main(void) {
    int low, high, number, i;
    printf("LOW, HIGH ve NUMBER degerlerini girin: ");
    scanf("%d %d %d", &low, &high, &number);
    if (number == 0) {
        printf("NUMBER 0 olamaz.\n");
        return 1;
    }
    for (i = low; i <= high; i++)
        if (i % number == 0)
            printf("%d ", i);
    printf("\n");
    return 0;
}