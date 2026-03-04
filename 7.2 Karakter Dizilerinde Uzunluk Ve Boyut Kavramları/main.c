/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C Programlama dilinde string (karakter dizisi) işlemleri
*/

#include <stdio.h>
#include <string.h>

int main() {
    char ingiliz_alfabesi[] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    printf("%zu", strlen(ingiliz_alfabesi));
    printf("\n...\n");
    printf("%zu", sizeof(ingiliz_alfabesi));
    printf("\n............\n");

    char turk_alfabesi[] = "ABCÇDEFGĞHIJKLMNOÖPQRSŞTUÜVYZ";
    printf("%zu", strlen(turk_alfabesi));
    printf("\n...\n");
    printf("%zu", sizeof(turk_alfabesi));
    printf("\n............\n");

    char deneme[50] = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    printf("%zu", strlen(deneme));
    printf("\n...\n");
    printf("%zu", sizeof(deneme));

    return 0;
}