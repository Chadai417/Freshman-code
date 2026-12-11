#include <stdio.h>

int main(){
    char string1[100]={};
    char substring[100]={};
    printf("Input the string:");
    scanf("%s",&string1);
    //printf("%s",string1);
    printf("Input the substring to be searched:");
    scanf("%s",&substring);
    int issubstring=0;
    for(int i=0;i<100;i++){
        if (string1[i]==substring[0]){
            for(int j=0;j<100;j++){
                if (substring[j]=='\0'){
                issubstring=1;
                break;
                }
                if(string1[i+j]!=substring[j]){
                    break;
                }

            }
        }
    }
    if(issubstring==1){
        printf("The substring exists in the string.");
    }
    else{
        printf("The substring doesn't exist in the string.");
    }
    return 0;
}