# include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//BİNARY SEARCH İKİLİ ARAMA YAPACAZ

int main(){
    int dizi[]={10,20,30,40,50,60,70,75,87,90};
    int n=10;
    int hedef;
    int bulundu=-1;
    int sol=0;
    int sag=n-1;
    printf("hedef sayi giriniz:");
    scanf("%d",&hedef);
    while(sol<=sag){
        int orta=(sol+sag)/2;
        if(dizi[orta]==hedef){
            bulundu=hedef;
            break;
        }
        else if(hedef>dizi[orta]){
            sol=orta+1;
        }
        else{
            sag=orta-1;
        }
    
    }

    if(bulundu!=-1){
        printf("hedefiniz dizide bulundu\n");

    }
    else{
        printf("hedefiniz dizide bulunamamistir\n");
    }
    return 0;

}
