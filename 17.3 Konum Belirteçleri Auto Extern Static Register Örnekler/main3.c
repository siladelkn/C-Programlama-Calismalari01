/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama depolama konumu belirteçleri
 * extern
*/

#include <stdio.h>

int x = 10;
int y = 50;

int main() {
    extern int y; //extern olarak tanımlanmazsa, değeri 0 olur
    printf("global olan x degiskeninin degeri: %d\n", x);
    printf("extern olan y degiskeninin degeri: %d", y);
    return 0;
}
