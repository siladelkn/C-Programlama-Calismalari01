/* BTK Akademi - C Programlama Dili Kursu */
/*
 * C programlama dilinde recursion yani özyineleme örneği
 * faktöriyel hesaplama uygulaması
*/

#include <stdio.h>
int FaktoriyelHesapla(int n);

int main() {

    int deger = 5;
    printf("%d! = %d \n", deger, FaktoriyelHesapla(deger));

    return 0;
}

int FaktoriyelHesapla(int n){
    int f;
    if(n==1)
        f = 1;
    else
        f = n * FaktoriyelHesapla(n-1);
    return f;
}