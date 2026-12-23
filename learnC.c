# include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int sirala(int dizi[],int boyut){
    int i,j,temp;
    for(i=0;i<boyut-1;i++){
        for(j=0;j<boyut-1-i;j++){
            if(dizi[j]>dizi[j+1]){
                temp=dizi[j];
                dizi[j]=dizi[j+1];
                dizi[j+1]=temp;
            }
        }
    }
    return 0;




}
int main(){
    int dizi[]={2,1,6,4,7,8,5,12,11};
    int n=9;
    sirala(dizi,n);
    for(int i=0;i<9;i++){
        printf("dizi[%d]\t%d\n",i,dizi[i]);

    }
    return 0;
    

}