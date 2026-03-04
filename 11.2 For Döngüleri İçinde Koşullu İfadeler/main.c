/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama diliyle, 1'den verilen bir sayıya
 * kadar tüm tam sayıların toplamının hesaplanması
*/

#include <stdio.h>

int main() 
{
    int i, n, toplam=0;

    /* Kullanıcıdan üst sınır değerini al */
    printf("Ust sinir degerini giriniz: ");
    scanf("%d", &n);

    /* Tüm sayıların toplamını hesapla */
    for (i=1; i<=n; i++)
    {
        toplam += i;  // toplam = toplam + i diye de yazabilirdik
    }

    printf("ilk %d adet dogal sayinin toplami = %d", n, toplam);

    return 0;
}