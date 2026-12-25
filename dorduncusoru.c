#include <stdio.h>

int main(void) {
    double c;
    printf("Sicakligi girin (C): ");
    scanf("%lf", &c);
    if (c > 0)
        printf("Donma noktasinin ustunde.\n");
    else if (c < 0)
        printf("Donma noktasinin altinda.\n");
    else
        printf("Tam donma noktasinda.\n");
    return 0;
}