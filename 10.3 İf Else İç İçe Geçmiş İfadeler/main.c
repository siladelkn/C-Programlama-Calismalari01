/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Koşullu ifadeler ile
 * sayı karşılaştırma işlemlerinin
 * C programlama dilinde yapılması
*/

#include <stdio.h>

int main() 
{
    int sayi;

    /* Kullanıcıdan sayı değerini al */
    printf("Lutfen bir sayi giriniz: ");
    scanf("%d", &sayi);
     
    if(sayi > 0)
    {
        printf("Birinci Blok: Girmis oldugunuz sayi pozitiftir");
    }
    else if(sayi < 0)
    {
        printf("ikinci Blok: Girmis oldugunuz sayi negatiftir");
    }
    else
    {
        printf("Ucuncu Blok: Girmis oldugunuz sayi sifirdir");
    }

    return 0;
}