/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile verilen bir sayıya kadar tüm
 * sayma sayıları yazdırma (for döngüsü ile)
*/

#include <stdio.h>

int main() 
{
    int i, n;

    /*Kullanıcıdan Üst sınır değerini al */
    printf("Ust sinir degerini giriniz: ");
    scanf("%d", &n);

    printf("1'den %d'ye kadar tum sayma sayilari : \n", n);

    /*
     * Döngü sayacını 1'den başlat (i=1)
     * n degerine kadar git (i<=n)
     * her seferinde döngü sayacını 1 artır (i++)
     * her seferinde i değerini yazdır ve alt satıra geç
    */
   // for (i=1; i<=n; i++)
   for (i=n; i>=1; i--)
   {
       printf("%d\n", i);
   }

   return 0;
   
}