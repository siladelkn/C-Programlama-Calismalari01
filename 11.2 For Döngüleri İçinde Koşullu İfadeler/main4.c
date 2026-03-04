/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile, bir sayının tüm
 * çarpanlarının bulunması
*/

#include <stdio.h>

int main() 
{
    int i, sayi;

    /* Kullanıcıdan üst sınır değerini al */
    printf("Carpanlari hesaplanacak sayiyi giriniz: ");
    scanf("%d", &sayi);

    printf("%d sayisinin tum carpanlari: \n", sayi);

    /* 1'den sayıya kadar tüm sayılarda gez */
    for (i=1; i<=sayi; i++)
    {
        /*
         * sayi, i'ye tambolunebiliyorsa
        */
        if (sayi % i == 0)
        {
            printf("%d, " ,i);
        }     
    }

    return 0;
}