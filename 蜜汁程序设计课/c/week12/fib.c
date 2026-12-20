#include <stdio.h>
#include <stdlib.h>
int *Fib_arr;
int getFib(int n){
    if (Fib_arr[n]>-1){
        return Fib_arr[n];
    }
    else if(n<2){
        Fib_arr[n]=n;
    }
    else{
            Fib_arr[n]=getFib(n-1)+getFib(n-2);
        }
    return Fib_arr[n];
}
int main(){
    int n=0;
    printf("Please input a number:");
    scanf("%d",&n);
    Fib_arr=(int*)malloc(n*sizeof(int));
    getFib(n);
    for(int i=0;i<n;i++){
        printf("%d ",Fib_arr[i]);
    }
    free(Fib_arr);
    return 0;
}