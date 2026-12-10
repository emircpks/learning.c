#include <stdio.h> // preprocess stdio kütüphanesini ekler
int main(){
    int users_num;
    int i;
    int sayac=0;
    int m=0;
    
    while(1){
        printf("select a num which is should be control:");
        scanf("%d",&users_num);
        for(i=2;i<users_num;i++){
            sayac+=1;

            if(users_num %i == 0){
            printf("your num is not asal\n");
            break;
            }
            if(sayac==users_num-2){
            printf("your num is asal\n");
            }
       
        }
    }
    

        
        
    
    

    return 0;
            
    
}

    
    







    
    






 





