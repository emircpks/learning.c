# include <stdio.h>
#include <stdlib.h>

int main(){
    int dizi[]={10,20,12,11,34,23,21,37};
    int n=8;
    int i,j,temp;

    for(i=0;i<n-1;i++){
        for(j=0;j<n-1-i;j++){
            if(dizi[j]>dizi[j+1]){
                temp=dizi[j];
                dizi[j]=dizi[j+1];
                dizi[j+1]=temp;


                
            }
        }
    }
    for(i=0;i<n;i++){
        printf("dizi(%d)\t%d\n",i,dizi[i]);
    }
    return 0;

}






        

    
  



    



















    




  












 



    
    
    










