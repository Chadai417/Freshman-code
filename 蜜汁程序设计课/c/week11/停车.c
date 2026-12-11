#include <stdio.h>
#include <math.h>
int main(){
    int n=0;
    double bill=0;
    scanf("%d",&n);
    if(n>=24*60){
        bill=ceil(n/(24*60))*65;
        n=n%(24*60);
    }
    else if(n>30&&n<=180){
        bill+=ceil(n/60.0)*5;
    }
    else if(n>100&&n<24*60){
        if(ceil(n/60)*10+15>65){
            bill+=65;
        }
        else{
            bill+=ceil((n-180)/60)*10;
        }
    }
    printf("%0.1f",bill);
    return 0;
}