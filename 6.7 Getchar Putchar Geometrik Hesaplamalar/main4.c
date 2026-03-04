/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Çemberin çapının ve çevresinin,
 * ilgili dairenin alanının 
 * C programlama dilinde hesaplanması
*/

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
    cevre = 2 * 3.14 * yaricap;
    alan = 3.14 * (yaricap * yaricap);

    /*
     * Tüm sonuçları yazdır
    */
    printf("Cemberinin capi = %.2f birimdir \n", cap);
    printf("Cemberinin cevresi = %.2f birimdir \n", cevre);
    printf("Dairenin alani = %.2f birimdir \n", alan);

    return 0;
}