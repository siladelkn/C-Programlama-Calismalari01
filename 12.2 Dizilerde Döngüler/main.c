/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde diziler üzerinde
 * döngü kurma
*/

#include <stdio.h>

int main() {
    int benimDizim[10] = {25, 50, 75, 100};
    benimDizim[0] = 33;

    int indeks;
    for (indeks = 0; indeks < 10; indeks++)
    {
        printf("%d ", benimDizim[indeks]);
    }
    
    return 0;
}