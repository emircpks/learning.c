#include<stdio.h>
int kare_al(int *x);
int bes_ekle(int *x);
int sayi=10;
int main(){
    printf("%d\n",kare_al(&sayi));
    printf("%d\n",bes_ekle(&sayi));
    return 0;
    }
int kare_al(int *x){
    (*x)*=(*x);
    return *x;
}
int bes_ekle(int *x){
    (*x)+=5;
    return *x;
}