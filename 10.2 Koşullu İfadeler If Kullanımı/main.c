/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Koşullu ifadeler ile
 * sayı karşılaştırma işlemlerinin
 * C programlama dilinde yapılması
*/

#include <stdio.h>

int main() 
{
    int sayi1, sayi2;

    /* Kullanıcıdan iki sayı al */
    printf("Lutfen iki sayi degeri giriniz: ");
    scanf("%d%d", &sayi1, &sayi2);

    /* sayi1 daha büyükse */
    if(sayi1 > sayi2)
    {
        printf("Birinci blok: %d daha buyuktur", sayi1);
    }

    /* sayi2 daha büyükse */
    if(sayi2 > sayi1)
    {
        printf("ikinci blok: %d daha buyuktur", sayi2);
    }

    /* eşitlik durumunu da kontrol et */
    if(sayi1 == sayi2)
    {
        printf("Ucuncu blok: iki sayi esittir");
    }
    
    return 0;
}