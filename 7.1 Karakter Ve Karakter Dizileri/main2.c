/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde string'ler üzerinde
 * işlem yapma
*/

#include <stdio.h>

int main() {
    char karsilasma_mesaji1[] = "Merhaba!";
    char karsilasma_mesaji2[] = {'M','e','r','h','a','b','a','!','\0'};

    printf("%zu\n", sizeof(karsilasma_mesaji1));
    printf("\n...\n");
    printf("%zu\n", sizeof(karsilasma_mesaji2));

    return 0;
}