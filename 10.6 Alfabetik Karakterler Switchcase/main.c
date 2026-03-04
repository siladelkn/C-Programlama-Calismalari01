/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dili ile verilen bir karakterin
 * alfabetik olup olmadığının belirlenmesi
*/

#include <stdio.h>

int main() 
{
    char karakter;

    /* Kullanıcıdan bir karakter al */
    printf("Lutfen bir karakter giriniz: ");
    scanf("%c", &karakter);

    if((karakter >= 'a' && karakter <= 'z') || (karakter >= 'A' && karakter <= 'Z'))
    {
        printf("Alfabetik bir karakter giridiniz.");
    }
    else
    {
        printf("Alfabetik olmayan bir karakter girdiniz.");
    }

    return 0;

}