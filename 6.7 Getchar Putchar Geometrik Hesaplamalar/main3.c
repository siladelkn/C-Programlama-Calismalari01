/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Dikdörtgen alanının ve çevresinin
 * C programlama dilinde hesaplanması
*/

#include <stdio.h>

int main()
{
    float boy, en, cevre, alan;

    /*
     * Uzunluk ve genişlik değerlerini kullanıcıdan al 
    */
    printf("Dikdortgenin uzunlugunu giriniz: ");
    scanf("%f", &boy);
    printf("Dikdortgenin genisligini giriniz: ");
    scanf("%f", &en);

    /* Dikdörtgenin çevresini hesapla */
    cevre = 2 * (boy + en);

    /* Dikdörtgenin çevresini yazdır */
    printf("Dikdortgenin cevre = %f birimdir\n", cevre);

    /* Dikdörtgenin alanını hesapla */
    alan = boy * en;

    /* Dikdörtgenin alanını yazdır */
    printf("Dikdortgenin alani = %f birim karedir\n", alan);

    return 0;
}