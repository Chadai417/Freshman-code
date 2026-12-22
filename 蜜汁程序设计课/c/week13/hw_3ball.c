#include <stdio.h>

int counts(int);

int main(){
    int n;
    scanf("%d",&n);
    printf("%d",counts(n));
}

int counts(int n){
    int count=0;
    if(n==1){
        count=3;//R,G,B
    }
    else if(n==2){
        count=6;//RB,GR,GB,BB,BG,BR
    }
    else if(n==3){
        count=13;
        /*1.RB/GB/BB+R/B/G,3*3=9
        2.GRB,BRB,2
        3.BGB/BGR,2;*/
    }
    else{count=counts(n-1)+2*counts(n-2)+counts(n-3);}
    /*
    B+f(n-1)
    RB+f(n-2)
    GRB+f(n-3)
    GB+f(n-2)
    f(n)=f(n-1)+2f(n-2)+f(n-3)
    */
    return count;
}