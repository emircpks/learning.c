# include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
int main(){
    int dizi[]={10,20,30,40,50,60,70,80,90};
    int n=9;
    int hedef=70;
    int bulundu=-1;
    int sol=0,sag=n-1;
    while(sol<=sag){
        int orta=(sol+sag)/2;
        if(hedef==dizi[orta]){
            bulundu=1;
            break;
        }
        else if(dizi[orta]>hedef){
            sag=orta-1;
        }
        else{
            sol=orta+1;
        }
    }
  

    if(bulundu!=-1){
        printf("hedefiniz bulundu");
    }
    else{
        printf("hedef bulunamadi");
    }
    return 0;
}