#include <stdio.h>
int main(){
    char chrarray1[10]={'h','o','m','e'};
    char chrarray2[4]="home";
    char str[]="home";
    char chararray3[10]={'h','o','m','e','\0'};
    for(int i=0;i<10;i++){
        printf("%c ",chrarray1[i]);
        printf("%d ",chrarray1[i]);
        printf("%p\n",chrarray1[i]);
    }
    return 0;
}