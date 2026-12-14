#include<stdio.h>

int asal_mi( long sayi){
    if(sayi<2){
        return 0;
    }

    if(sayi==2){
        return 1;
    }

    if(sayi%2==0){
        return 0;
    }

    for(long i=3;i*i<=sayi;i+=2){
        if(sayi%i==0){
            return 0;
        }

    }

    return 1;
}   

int main(){
    long toplam=0;
    long adet=0;
    long N;
    printf("pozitif bir tamsayi giriniz:");
    if(scanf("%li",&N)!=1 ||  N<2){
        printf("bu aralikta sal sayi bulunamamaktadir\n");
    }
    for(long m=2;m<=N;m++){
        if(asal_mi(m)){
            adet++;
            toplam+=m;
        }
    }

    double ort=(double)toplam/adet;

    printf("ort:%.2lf\n",ort);

    return 0;


}   


















    




  












 



    
    
    










