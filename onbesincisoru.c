#include <stdio.h>

int main(void) {
    int n, i;
    printf("n degerini girin: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
        printf("%d ", i);
    printf("\n");
    return 0;
}