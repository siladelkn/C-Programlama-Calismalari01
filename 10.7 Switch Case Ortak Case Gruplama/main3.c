/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile haftanın günlerini
 * isim bazında yazdırma (switch-case ile)
*/

#include <stdio.h>

int main() 
{
    int gun;

    /* Kullanıcıdan, haftanın kaçıncı günü olduğunun bilgisini al */
    printf("Gunun, haftanin kacinci gunu oldugunu giriniz (1-7): ");
    scanf("%d", &gun);

    switch (gun)
    {
        case (1 || 2 || 3 || 4 || 5):  // hata verecek, böyle bir kullanım yok
            printf("Hafta İçi");
            break;
        case (6 || 7):  // hata verecek, böyle bir kullanım yok
            printf("Hafta Sonu");
            break;
        case 6:
        case 7:
            printf("Hafta Sonu");
            break;
        default:
            printf("Gecersiz deger!... Lutfen 1 ile 7 arasinda bir sayi giriniz.");        
    }

    return 0;
}