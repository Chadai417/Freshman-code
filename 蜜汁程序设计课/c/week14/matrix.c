#include <stdio.h>
int main(){
    int n;
    scanf("%d",&n);
    int matrix[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&matrix[i][j]);
    }
    }

    //秩的计算
    /*
    int rank=0;
    int matrixG[n][n];
    for(int i=0;i<n;i++){
        if(matrix[i][i]!=1){
            for(int j=0;j<n;j++){
                matrix[i][j]=matrix[i][j]/matrix[i][i];
            }
        }
    }
*/
    //转置与对称性
    int matrixT[n][n];
    int flag=1;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            matrixT[i][j]=matrix[j][i];
            if(matrix[i][j]!=matrix[j][i]){
                flag=0;
            }
    }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",matrixT[i][j]);
        }
        printf("\n");
    }
    if(flag==0){
        printf("No");
    }
    else{
        printf("Yes");
    }
}