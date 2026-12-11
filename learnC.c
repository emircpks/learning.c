#include<stdio.h>
int kare_al(int x);
int main(){
    int sayi;
    int sonuc;
    printf("enter your number:");
    scanf("%d",&sayi);
    sonuc=kare_al(sayi);
    printf("sonucunuz:%d\n",sonuc);
return 0;
}

int kare_al(int x){
    x=x*x;
    return x;
    
}






    
    






 




