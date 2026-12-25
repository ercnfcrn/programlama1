#include <stdio.h>

int main(void) {
    int n, i;
    unsigned long long f = 1;
    printf("N degerini girin (0-20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20) {
        printf("N 0 ile 20 arasinda olmali.\n");
        return 1;
    }
    for (i = 2; i <= n; i++)
        f *= i;
    printf("%d! = %llu\n", n, f);
    return 0;
}