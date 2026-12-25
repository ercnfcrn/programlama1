#include <stdio.h>

int main(void) {
    long long n, gecici, ters = 0;
    printf("Pozitif bir sayi girin: ");
    scanf("%lld", &n);
    for (gecici = n; gecici > 0; gecici /= 10)
        ters = ters * 10 + gecici % 10;
    if (n == ters)
        printf("%lld palindromdur.\n", n);
    else
        printf("%lld palindrom degildir.\n", n);
    return 0;
}