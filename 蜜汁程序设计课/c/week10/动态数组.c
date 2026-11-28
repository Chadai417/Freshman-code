#include <stdio.h>
#include <stdlib.h>

int main(){
    int size=0;
    scanf("%d",&size);
    int *arr;
    arr=(int*)malloc((size+1)*sizeof(arr[0]));
    for(int i=0;i<size;i++){
        arr[i]=rand()%50;
        printf("%d ",arr[i]);
    }
    printf("input a number:");
    int number=0,index=size+1;
    scanf("%d",&number);
    for(int i=0;i<size;i++){
        if (number>arr[i]){
            index=i;
        }
    }
    printf("%d",index);
    for(int i=size;i>index;i--){
        arr[i]=arr[i-1];
    }
    arr[index+1]=number;
    for(int i=0;i<size+1;i++){
        printf("%d ",arr[i]);
    }
    free(arr);
    return 0;
}