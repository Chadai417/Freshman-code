#include <stdio.h>
int zip(char* arr,char* temp,int*);
int main(){
    char orint[1000]={};
    char compress[1000]={};
    int i=0,j=0,k=0;
    int count=0;
    scanf("%s",orint);
    while(orint[i]!='\0'){
        j=zip(&orint[i],&compress[k],&count);
        i+=j;k+=count;
    }
    printf("%s",compress);
    return 0;
}

int zip(char* arr,char* temp,int* k){
    char c=*arr;
    int count=0;
    //printf("%c",*(arr+temp[1]-'0'));
    while(*(arr+count)==c&&*(arr+count)!='\0'){
        count++;
    }
    *temp=c;
    //由题意可知不可能出现四位数
    if(count>=100){
        temp[1]='0'+count/100;
        temp[2]='0'+count/10%10;
        temp[3]='0'+count%10;
        *k=4;
    }
    else if(count>=10){
        temp[1]='0'+count/10;
        temp[2]='0'+count%10;
        *k=3;
    }
    else{
        temp[1]='0'+count;
        *k=2;
    }
    return (count);
}