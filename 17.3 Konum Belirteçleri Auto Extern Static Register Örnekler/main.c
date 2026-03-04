/* BTK Akademi - C Programlama Dili Kursu */
/* 
 * C programlama depolama konumu belirteçleri
 * auto
*/

#include <stdio.h>
void DegerArtir(int k)
{
    auto int i = 0;
    printf("%d ", i);
    i += k;
}

int main()
{
    DegerArtir(3);
    DegerArtir(3);
    DegerArtir(3);
    DegerArtir(3);
    return 0;
}