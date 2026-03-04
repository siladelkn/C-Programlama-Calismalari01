/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde global ve lokal
 * değişkenler; fonksiyon parametreleri
*/

#include <stdio.h>

/* global değişken beyanı (deklarasyonu) */
int g_a = 20;

/* Verilen iki sayiyi toplayan fonksiyon */
int BaziIslemlerGerceklestir(int girdi1, int girdi2) {
    
    int lokal_degisken1;
    printf ("a degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki giris degeri = %d\n", girdi1);
    printf ("b degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki giris degeri = %d\n", girdi2);

    girdi1 *= 12;
    girdi2 += lokal_degisken1;

    printf ("a degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki sonraki degeri = %d\n", girdi1);
    printf ("b degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki sonraki degeri = %d\n", girdi2);

    return girdi1 + girdi2;
}

int BaskaBirTakimIslemlerGerceklestir(int girdi1, int girdi2) {
    
    int lokal_degisken1;
    printf ("a degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki giris degeri = %d\n", girdi1);
    printf ("b degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki giris degeri = %d\n", girdi2);

    girdi1 *= 12;
    girdi2 += 5;

    printf ("a degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki sonraki degeri = %d\n", girdi1);
    printf ("b degiskeninin BaziIslemlerGerceklestir() fonksiyonu icerisindeki sonraki degeri = %d\n", girdi2);

    return girdi1 + girdi2;
}

int main() {

    /* Lokal değişken beyanı (deklarasyonu) */
    int a = 10;
    int b = 20;
    int c = 0;

    printf("a degiskeninin main() icerisindeki degeri = %d\n", a);
    printf("b degiskeninin main() icerisindeki degeri = %d\n", b);
    c = BaziIslemlerGerceklestir(a, b);
    printf("c degiskeninin main() icerisindeki degeri = %d\n", c);

    printf("a degiskeninin main() icerisindeki degeri = %d\n", a);
    printf("b degiskeninin main() icerisindeki degeri = %d\n", b);

    return 0;
}
