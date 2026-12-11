#include<stdio.h>
// 1/x in -2 ve 5 değer aralığında toplamını bulmak istiyoruz

int main(){
    int x;
    float toplam=0;
    for(x=-2;x<=5;x++){
        if(x != 0){
            toplam+=(float)1/x;
            
        }
        if(x==0){
            continue;
        }
    }
    printf("toplam:%f\n",toplam);
    return 0;
    
}

    







    
    






 




