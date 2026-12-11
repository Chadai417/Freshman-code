#include <stdio.h>
#include <stdlib.h>
int main(){
    int n=0;
    int *numbers=(int *)malloc(n*sizeof(int));
    int dictionary[10]={};
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&numbers[i]);
        }
    for(int i=0;i<n;i++){
        while(numbers[i]>0){
            dictionary[numbers[i]%10]++;
            numbers[i]/=10;
        }
    }
    int max_int=0;
    for(int i=0;i<10;i++){
        if(dictionary[i]>max_int){
            max_int=dictionary[i];
        }
    }
    for(int i=0;i<10;i++){
        if(dictionary[i]==max_int){
            printf("%d",dictionary[i]);
        }
    }
    return 0;
}