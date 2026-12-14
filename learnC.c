#include<stdio.h>

int main(){
    double N;
    double top=0;
    double i;


    printf("enter a num:");
    scanf("%lf",&N);

    for(i=1;i<=N;i++){
        top+=i;
    }
    double ort=top/N;
    printf("your arithmetic is:%.2lf\n",ort);
    return 0;

}

    
    
    










