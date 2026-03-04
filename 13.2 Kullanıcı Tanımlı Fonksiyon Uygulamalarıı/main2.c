/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile bir sayının kübünü hesaplama
 * (bu işe özel bir fonksiyon yazarak)
*/
#include <stdio.h>

/* Fonksiyon beyanı/deklarasyonu */
int SayininKubunuHesapla(int sayi);

int main() 
{
    int sayi;
    double c;

    /* Kübü hesaplanacak sayıyı kullanıcıdan al */
    printf("Lutfen bir sayi giriniz: ");
    scanf("%d", &sayi);

    c = SayininKubunuHesapla(sayi);

    printf("%d sayisinin kubu - %f", sayi, c);
}

/*
 * Verilen bir sayinin kübünü hesaplayan fonksiyon
*/
int SayininKubunuHesapla(int sayi)
{
    return (sayi * sayi * sayi);
}