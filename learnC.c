# include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>




//ARAMA FONKSİYONU YAPALIM

bool arama( const int dizi[],size_t boyut,int hedef){
    size_t i=0;
    for(;i<boyut;i++){
        if(dizi[i]==hedef){
            return true;

        }
    }
    return false;

}




int main(){
    int hedef;
    int dizi[]={10,20,30,40,50,55};
    int boyut=6;
    while(1){

    
        printf("lutfen arayacaginiz sayiyi giriniz(cikis icin -1):");
        scanf("%d",&hedef);
        if(hedef==-1){
        break;
        }
        if(arama(dizi,boyut,hedef)){
        printf("hedef bulundu!\n");

        }
        else{
        printf("hedef bulunamadi!\n");
        }
    }
    return 0;


}



   




        

    
  



    



















    




  












 



    
    
    










