#include <stdio.h>

int main() {
    int a, b, c;
    int temp;

    printf("Birinci sayiyi giriniz: ");
    scanf("%d", &a);

    printf("Ikinci sayiyi giriniz: ");
    scanf("%d", &b);

    printf("Ucuncu sayiyi giriniz: ");
    scanf("%d", &c);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    if (a > c) {
        temp = a;
        a = c;
        c = temp;
    }

    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }

    printf("Kucukten buyuge siralama: %d %d %d\n", a, b, c);

    return 0;
}
