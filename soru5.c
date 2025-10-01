#include <stdio.h>

int main() {
    int not, toplam, ortalama;

    for (int i = 1; i <= 5; i++) {
        toplam = 0;
        printf("%d. ogrencinin 4 notunu giriniz:\n", i);

        for (int j = 1; j <= 4; j++) {
            scanf("%d", &not);
            toplam += not;
        }

        ortalama = toplam / 4;
        printf("%d. ogrenci ortalama: %d -> ", i, ortalama);

        if (ortalama < 50)
            printf("Kaldi\n");
        else
            printf("Gecti\n");
    }

    return 0;
}
