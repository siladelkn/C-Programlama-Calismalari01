/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama diliyle, verilen bir sayının
 * çarpım tablosunun oluşturulması
*/

#include <stdio.h>

int main() 
{
    int i, sayi;

    /* Çarpım tablosu oluşturulacak olan sayıyı kullanıcıdan al */
    printf("Carpim tablosu olusturulacak olan sayiyi giriniz: ");
    scanf("%d", &sayi);

    /* 1'den sayıya kadar tüm sayılarda gez */
    for (i=1; i<=10; i++)
    {
        printf("%d * %d = %d\n", sayi, i, (sayi*i));
    }

    return 0;
}