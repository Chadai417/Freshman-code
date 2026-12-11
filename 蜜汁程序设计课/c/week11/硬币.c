#include <stdio.h>
int main(){
    int money=0;
    int counts=0;
    scanf("%d",&money);
    for(int i=1;i<=100;i++){
        for(int j=1;j<=50;j++){
            for(int k=1;k<20;k++){
                if(i+2*j+5*k==money){
                    counts++;
                }
            }
        }
    }
    printf("%d",counts);
    return 0;
}