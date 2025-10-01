#include <stdio.h>

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    printf("Toplam: %d\n", a + b);
    printf("Fark: %d\n", a - b);
    printf("Carpim: %d\n", a * b);
    printf("Bolum: %d\n", a / b);

    return 0;
}
