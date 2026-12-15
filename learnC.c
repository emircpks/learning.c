# include <stdio.h>

//STRONG SAYILARI BULMA ALGOİTMASI


//FAKTÖRİYEL HESAPLAMA FONKSİYONUMUZU YAZDIK    

unsigned long long fact_bulma(unsigned int sayi){
    unsigned long long sonuc=1;
    for(unsigned int i=1;i<=sayi;i++){
        sonuc*=i;
    }
    return sonuc;
}
int guclu_mu(unsigned int sayi){
    unsigned long long top=0;
    unsigned int sayi_kopya=sayi;
    while(sayi>0){  
        int son_basamak=sayi%10;
        top+=fact_bulma(son_basamak);
        sayi/=10;
    }
    if(sayi_kopya==top){
        return 1;
    }
    return 0;
}

int main(){
    int baslangic;
    int bitis;
    int adet=0;
    printf("lütfen baslangic bitis araligi giriniz:");
    if(scanf("%d %d",&baslangic,&bitis)!=2 || baslangic<=0 || baslangic>bitis){
        printf("lütfen gecerli sayilar giriniz\n");
        return 1;
    }
    for(int i=baslangic;i<=bitis;i++){
        if(guclu_mu(i)){
            adet++;
            printf("%d\n",i);
            
        } 
    }
    if(adet>0){
        printf("belirttiginiz aralikta toplam guclu sayi adedi:%d\n",adet);
    }
    else{
        printf("bu aralikta güclü sayi yoktur!\n");
    }

    return 0;
}





        

    
  



    



















    




  












 



    
    
    










