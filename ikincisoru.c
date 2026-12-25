#include <stdio.h>
#define PI 3.14
 
int main(void) {
    double r;
    printf("Yaricapi girin: ");
    scanf("%lf", &r);
    printf("Dairenin alani = %.2f\n", PI * r * r);
    return 0;
}