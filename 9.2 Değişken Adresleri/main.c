/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C Programlama dilinde değişken
 * adreslerine erişim
*/

#include <stdio.h>

int main()
{
    /* Değişken beyanları (deklarasyonları) */

    char karakter = 'C';
    int tamsayi = 1;
    float gercel_sayi =10.4f;
    long long buyuk_tamsayi = 989898989ll;

    /* Ampersand (and per se and) olarak da anılan & işareti ile herhangi bir
     * değişkenin bellekteki adresi alınabilir
    */
    /* Print variable value with their memory address */
    printf("karakteri degiskenin degeri = %c, karakter degiskeninin adresi = %p\n", karakter, &karakter);
    printf("tamsayi degiskenin degeri = %d, tamsayi degiskeninin adresi = %p\n", tamsayi, &tamsayi);
    printf("gercel_sayi degiskenin degeri = %f,  gercel_sayi degiskeninin adresi = %p\n", gercel_sayi, &gercel_sayi);
    printf("buyuk_tamsayi degiskenin degeri = %lld, buyuk_tamsayi degiskeninin adresi = %p", buyuk_tamsayi, &buyuk_tamsayi);

    return 0;
}