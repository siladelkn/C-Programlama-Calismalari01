/* BTK Akademi - C Programlama Dili Kursu */
/*
 * Sadece if ifadeleri ile bir sayının pozitif
 * veya negatif olup olmadığının belirlenmesi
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
    if(sayi < 0)
    {
        printf("ikinci Blok: Girmis oldugunuz sayi negatiftir");
    }
    if(sayi == 0)
    {
        printf("Ucuncu Blok: Girmis oldugunuz sayi sifirdir");
    }

    return 0;
}