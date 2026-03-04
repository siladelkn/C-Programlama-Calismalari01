/* BTK Akademi - C Programlama Dili Kursu */
/* 
 * C programlama diliyle ikinci dereceden bir denklemin 
 * köklerinin hesaplanması (switch case ile)
*/

#include <stdio.h>
#include <math.h> /* sqrt() fonksiyonu için kullanılacaktır */

int main()
{
    float a, b, c;
    float kok1, kok2, imajiner;
    float diskriminant;

    printf("(aX^2 + bX + c) seklindeki ikinci derece denklemin a, b ve c katsayilarini giriniz: ");
    scanf("%f%f%f", &a, &b, &c);

    /* Denklemin diskriminantını hesapla */
    diskriminant = (b * b) - (4 * a *c);

    /* Diskriminantı incele */
    switch(diskriminant > 0)
    {
        case 1:
            /* Diskriminant pozitifse */
            kok1 = (-b + sqrt(diskriminant) / (2*a));
            kok2 = (-b - sqrt(diskriminant) / (2*a));

            printf("iki adet ayrik ve gercel kok bulunmaktadir: %.2f and %.2f", kok1, kok2);
            break;

        case 0:
            /* diskriminant pozitif değilse */
        switch(diskriminant < 0)
           {
            case 1:
                /* diskriminant negatifse */
                kok1 = kok2 = -b / (2 * a);
                imajiner = sqrt(-diskriminant) / (2 * a);

                printf("iki adet ayrik ve karmasik kok bulunmaktadir: %.2f ve i%.2f ve %.2f - i%.2f",
                    kok1, imajiner, kok2, imajiner);
                break;

            case 0:
                /* diskriminant 0 ise*/
                kok1 = kok2 = -b / (2 * a);

                printf("Birbirlerine esit iki adet gercel kok bulunmaktadir: %.2f ve %.2f", kok1, kok2);
            }

    return 0;
    }
}