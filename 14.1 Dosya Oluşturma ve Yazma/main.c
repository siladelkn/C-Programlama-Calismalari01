/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile bir dosya oluşturup
 * dosyaya yazma işlemleri
*/

#include <stdio.h>
#include <stdlib.h>

#define VERI_BOYUTU 1000

int main() 
{
    /* Veri boyutunu depolayan karakter dizisi */
    char veri[VERI_BOYUTU];

    /* File pointer to hold reference to our file */
    FILE * fptr;


    /*
     * Dosyayı w (write) modunda aç.
     * "data/file1.txt" dosyanın güzergahı
    */
    fptr = fopen("dosya1.txt", "w+");


    /* fopen(), eğer başarısız ise NULL döner */
    if(fptr == NULL)
    {
        /* Dosya oluşturulamadığı için programdan çık */
        printf("Dosya oluşturulamadi.\n");
        exit(EXIT_FAILURE);
    }


    /* Dosyaya kaydedilecek olan girdileri kullanıcıdan al */
    printf("Dosya kaydedilecek olan girdiyi al : \n");
    fgets(veri, VERI_BOYUTU, stdin);


    /* Veriyi dosyaya yaz */
    fputs(veri, fptr),


    /* Dosyayı kapat */
    fclose(fptr);


    /* Başarı mesajını yazdır */
    printf("Dosya basariyla olusturuldu ve icerigi kaydedildi...) \n");

    return 0;
}