/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C Programlama dilinde enumerated type'lar
 * yani numaralandırılmış tipler
*/

#include <stdio.h>

enum Seviyeler {
    DUSUK,
    // DUSUK = 12,
    ORTA,
    YUKSEK

    /*DUSUK = 14,
      ORTA = 19,
      YUKSEK = 25*/
};

int main() {
    // numaralandırılmış tipte bir değişken tanımla
    // ve değer ata
    enum Seviyeler OdaSicakligi = YUKSEK;

    // numaralandırılmış tipteki değişkeni yazdir
    printf("%d", OdaSicakligi);

    return 0;
}