#include <stdio.h>

int main(void) {
    int i, toplam = 0;
    for (i = 1000; i <= 2000; i += 2) {
        printf("%d ", i);
        toplam += i;
    }
    printf("\nToplam = %d\n", toplam);
    return 0;
}