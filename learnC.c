# include <stdio.h>
#include <stdlib.h>


#define SİZE 15

 main(){
    unsigned int sayac;
    unsigned int sonuc[6]={0};
    unsigned int zar_sonucu;
    unsigned int i;
    for(sayac=0;sayac<600000;sayac++){
        zar_sonucu=(rand()%6);
        sonuc[zar_sonucu]++;
    }
    for(i=0;i<6;i++){
        printf("sonuc[%d]=%d\n",i,sonuc[i]);
    }
   


    return 0;
}







        

    
  



    



















    




  












 



    
    
    










