/* BTK Akademi - C Programlama Dili Kursu */
/* 
 * Çemberin çapının ve çevresinin,
 * ilgili dairenin alanının
 * C programlama dilinde fonksiyonlar
 * marifetiyle hesaplanması
*/

#define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>  // M_PI kullanımı için

// Fonksiyon beyanları (deklarasyonları)
/*
 * Yarıçapı verilen bir çemberin çapını hesaplayan fonksiyon
*/
float CemberCapiHesapla(float yaricap);
float CemberCevresiHesapla(float yaricap);
float DaireAlaniHesapla(float yaricap);

int main() 
{
    float yaricap, cap, cevre, alan;

    /*
     * Kullanıcıdan yarıçap bilgisini al
    */
    printf("Cemberin/Dairenin yaricapini giriniz: ");
    scanf("%f", &yaricap);

    /*
     * Çap, çevre ve alan değerlerini hesapla
    */
    cap = CemberCapiHesapla(yaricap);
    cevre = CemberCevresiHesapla(yaricap);
    alan = DaireAlaniHesapla(yaricap);

    /*
     * Tüm sonuçları yazdır
    */
    printf("Cemberin capi = %.2f birimdir \n", cap);
    printf("Cemberin cevresi = %.2f birimdir \n", cevre);
    printf("Dairenin alani = %.2f birim karedir ", alan);

    return 0;
}

/*
 * Yarıçapı verilen bir çamberin çapını hesaplayan fonksiyon
*/
float CemberCapiHesapla(float yaricap)
{
    return (2 * yaricap);
}

/*
 * Yarıçapı verilen bir çemberin çevresini hesaplayan fonksiyon
*/
float CemberCevresiHesapla(float yaricap)
{
    return (2 * M_PI * yaricap); // M_PI = PI = 3.14 ...
}

/*
 * Yarıçapı verilen bir dairenin alanını hesaplayan fonksiyon
*/
float DaireAlaniHesapla(float yaricap)
{
    return (M_PI * yaricap * yaricap); // M_PI = PI = 3.14 ...

}