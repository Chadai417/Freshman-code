#include <stdio.h>
void toOct(int n) {
    if (n/8==0) {
        toOct(n / 8);
    }
    printf("%d", n % 8);
}

int main(void) {
    int n;
    scanf("%d", &n) ;
    toOct(n);
    printf("\n");
    return 0;
}