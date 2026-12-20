#include <stdio.h>
extern int g;
int main(){
    int a=10;
    g=a+g;
    printf("value of a=%d,g=%d\n",a,g);
    return 0;
}