/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Çemberin çapının ve çevresinin,
 * ilgili dairenin alanının 
 * C programlama dilinde hesaplanması
*/

/* 
 * Önceki koddan farklı olarak bu sefer
 * pi sayısını math.h kütüphanesinden alacağız
*/

#define _USE_MATH_DEFINES
#include <math.h> // M_PI sayısını kullanmak amacıyla
#include <stdio.h>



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
    cap = 2 * yaricap;
    cevre = 2 * M_PI * yaricap;
    alan = M_PI * (yaricap * yaricap);

    /*
     * Tüm sonuçları yazdır
    */
    printf("Cemberinin capi = %.2f birimdir \n", cap);
    printf("Cemberinin cevresi = %.2f birimdir \n", cevre);
    printf("Dairenin alani = %.2f birimdir \n", alan);

    return 0;
}