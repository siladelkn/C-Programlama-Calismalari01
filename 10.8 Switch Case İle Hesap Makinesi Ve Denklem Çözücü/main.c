/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama diliyle basit bir
 * hesap makinesi uygulaması (switch-case ile)
*/

#include <stdio.h>

int main() 
{
    char islem;
    float sayi1, sayi2, sonuc=0.0f;

    /* Karşılama mesajı yazdır */
    printf("BASiT HESAP MAKiNESi UYGULAMASI\n");
    printf("-------------------------------\n");
    printf("Lutfen [sayi 1] [+ - * /] [sayi 2] giriniz\n");

    /* İki sayıyı ve işlem işaretini kullanıcıdan al */
    scanf("%f %c %f", &sayi1, &islem, &sayi2);

    /* İşlem işaretine göre faaliyet gerçekleştir */
    switch (islem)
    {
        case '+':
            sonuc = sayi1 + sayi2;
            break;

        case '-':
            sonuc = sayi1 - sayi2;
            break;

        case '*':
            sonuc = sayi1 * sayi2;
            break;

        case '/':
            sonuc = sayi1 / sayi2;
            break;
    
        default:
            printf("Gecersiz islem!...");
    }

    /* Sonuçları yazdır */
    printf("%.2f %c %.2f = %.2f", sayi1, islem, sayi2, sonuc);

    return 0;
}