/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde aynı isimli global ve lokal
 * değişkenler
*/

#include <stdio.h>

/* global değişken beyanı (deklarasyonu) */
int g_degisken1 = 20;

int main() {

    printf ("g = %d\n", g_degisken1);

    /* Lokal değişken beyanı (deklarasyonu) */
    int degisken1 = 10;

    printf ("g = %d\n", degisken1);

    return 0;
}