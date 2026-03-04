/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde dinamik bellek yönetimi
 * realloc() fonksiyonu kullanımı
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int *isaretci, i, n1, n2;
    printf("Boyut Giriniz: ");
    scanf("%d", &n1);

    isaretci = (int*) malloc(n1 * sizeof(int));

    printf("Ayrilan (Tahsis Edilen) ilk Bellek Adresleri:\n");
    for (i = 0; i < n1; ++i) 
        printf("%pc\n", isaretci + i);

    printf("\nYeni Boyut Giriniz: ");
    scanf("%d", &n2);

    // yeniden bellek ayırma (tahsis etme) işlemi
    isaretci = realloc(isaretci, n2 * sizeof(int));

    printf("Ayrilan (Tahsis Edilen) Yeni Bellek Adresleri:\n");
    for (i = 0; i < n2; ++i) 
        printf("%pc\n", isaretci + i);

    free(isaretci);

    return 0;
}