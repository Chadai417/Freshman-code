#include <stdio.h>
#include <string.h>
int main(){
    char str0[200]="";
    fgets(str0,sizeof(str0),stdin);
    char alpha;
    int numbers=0;
    int counts=0;
    char str1[2000]="";
    for(int i=0;i!='\n';i++){
        if(str0[i]>='a'&&str0[i]<='z'){
            if(str0[i+1]<'0'&&str0[i+1]>'9'){printf("Invalid");}
            for(int j=0;j<numbers;j++){
            printf("%c",alpha);
            counts++;
        }
            numbers=0;
            alpha=str0[i];
            //printf("%c",alpha);
        }
        if(str0[i]>'0'&&str0[i]<='9'){
            numbers=numbers*10+(str0[i]-'0');
            //printf("%d",numbers);
        }
        if(str0[i]=='0'&&str0[i-1]>='a'&&str0[i-1]<='z'){printf("Invalid");}
    }
    for(int j=0;j<numbers;j++){
            printf("%c",alpha);}
    return 0;
}