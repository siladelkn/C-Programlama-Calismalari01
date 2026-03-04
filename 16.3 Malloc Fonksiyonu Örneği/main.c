/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde dinamik bellek yönetimi
 * malloc() fonksiyonu kullanımı
*/

#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, *isaretci, toplam = 0;

    printf("Toplanacak eleman sayisini giriniz: ");
    scanf("%d", &n);

    isaretci = (int*) malloc(n * sizeof(int));

    // bellek ayırma (tahsis) işleminin başarısız
    // olması durumunda
    if(isaretci == NULL) {
        printf("Hata! Bellek ayirma islemi basarisiz oldu.");
        exit(0);
    }
    
    printf("Toplanacak elemanlari giriniz: ");
    for (i = 0; i < n; ++i) {
        scanf("%d", isaretci + i);
        toplam += *(isaretci + i);
    }

    printf("Toplam = %d", toplam);

    // ayrılmış (tahsis edilmiş) olan belleği
    // serbest bırak
    free(isaretci);

    return 0;
    
}