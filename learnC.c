#include<stdio.h>
//LASA SAYILARINI BULMA ALGORİTMASI

int asal_mi(int sayi){
    if(sayi<2){
        return 0;
    }

    if(sayi==2){
        return 1;
    }


    if(sayi%2==0){
        return 0;
    }

    for(int i=3;i*i<=sayi;i+=2){
        if(sayi%i==0){
            return 0;
        }
    }
    return 1;
    

}


int tersini_al(int sayi){
    int ters=0;
    while(sayi>0){
        ters=ters*10+(sayi%10);
        sayi/=10;
        return ters;

    }
}


int main(){
    int adet=0;
    int baslangic,bitis;


    printf("baslangic ve bitis degerlerini giriniz:");
    if(scanf("%d %d",&baslangic,&bitis)!=2){
        printf("gecersiz giris\n");
        return 1;
    }
    for(int i=baslangic;i<=bitis;i++){
        int ters=tersini_al(i);
        if(i!=ters && asal_mi(i) && asal_mi(ters)){
            printf("%d\n",i);
            adet++;


        }

    }
    printf("toplam adet:%d\n",adet);
    return 0;
}


   


















    




  












 



    
    
    










