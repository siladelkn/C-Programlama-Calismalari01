/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde hata ayıklama
 * ve programdan çıkış
*/

#include <stdio.h>
#include <stdlib.h>

int main() {

    int bolunen = 20;
    int bolen = 0;
    int bolum;

    if(bolen == 0){
        fprintf(stderr, "Sifira Bolme Hatasi! Programdan Cikiliyor...\n");
        exit(-1);  // exit(EXIT_FAILURE);
    }

    bolum = bolunen / bolen;
    fprintf(stderr, "Bolum (Sonuc) : %d\n", bolum);

    exit(0);  // exit(EXIT_FAILURE);
}