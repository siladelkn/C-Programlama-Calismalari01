/* BTK Akademi - C Programlama Dili Kursu */
/* 
 * C programlama dili ile dosya okuma [fgetc() ile teker teker]
 * ve içeriğini görüntüleme
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    /* Dosyamızın referansını tutan işaretçi */
    FILE * fPtr;

    char karakter;


    /*
     * Dosyayı r (read - oku) modunda aç.
     * "dosya1.txt", dosyanın güzergahı
    */
    fPtr = fopen("dosya1.txt", "r");


    /* fopen(), eğer başarısız ise NULL döner */
    if(fPtr == NULL)
    {
        /* Dosya okunmadığı için programdan çık */
        printf("Dosya okunmadi.\n");
        printf("Dosyanin ilgili konumda olup olmadigini ve de erisim yetkiniz olup olmadiginin kontrol edin.\n");
        exit(EXIT_FAILURE);
    }

    /* Dosya başarıyla açıldı mesajı */
    printf("Dosya basariyla acildi; icerigi okunuyor.\n\n");

    do
    {
        /* Dosyadan bir karakter oku */
        karakter = fgetc(fPtr);

        /* Dosyadan okudugun karakteri konsola yazdır */
        putchar(karakter);

    }while(karakter != EOF); /* Bunu, EOF (End of File) karakterine denk gelmedigin surece yap */


    /* Dosyayla işimiz bitti; kendisine başka uygulamaların da erişebilmesi için serbest bırak. */
    fclose(fPtr);

    
}