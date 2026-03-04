/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C Programlama dilinde işaretçi (pointer)
 * kavramı ve uygulaması
*/

#include <stdio.h>

int main()
{
    int sayi = 10;
    int * isaretci;

    /* sayi değişkenin adresi, işaretçi isimli işaretçi (pointer)
     * tipi değişken tarafından tutulacak
    */
    isaretci = &sayi;

    printf("sayi degiskenin adresi = %p\n", &sayi);
    printf("sayi degiskenin icerigi = %d\n", sayi);

    printf("isaretci degiskeninin adresi = %p\n", &isaretci);
    printf("isaretci degiskeninin icerigi = %p\n", isaretci);
    printf("isaretci degiskeninin isaret ettigi deger = %d\n", *isaretci);

    return 0;
}