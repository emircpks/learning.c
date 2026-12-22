# include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    int r,c;

    int d[2][3]={
        {1,2,3},
        {4,5,6}
    };
    for(r=0;r<2;r++){
        for(c=0;c<3;c++){
            printf("%4d",d[r][c]);
        }
        printf("\n");
    }
    return 0;
}