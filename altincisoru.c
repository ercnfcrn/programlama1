#include <stdio.h>

int main(void) {
    double feet;
    printf("Uzunlugu feet olarak girin: ");
    scanf("%lf", &feet);
    printf("%.2f feet = %.2f cm\n", feet, feet * 30.48);
    return 0;
}