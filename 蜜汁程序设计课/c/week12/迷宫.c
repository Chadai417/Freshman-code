/*
题目描述
给定一个由 0 和 1 组成的迷宫，其中 0 表示可以通行，1 表示墙壁。起点为左上角，终点为右下角。
每次只能向上、下、左、右移动一格。请使用递归方法求解从起点到终点的最短路径，并输出所需步数。
若无法到达终点，输出 -1。*/

#include <stdio.h>
#include <stdlib.h>
int*maze=NULL;
void walk(int x,int y){
    static int count=0;
    if(x==0&&y==0){
        return count;
    }
    else{
        
    }
}
int main(){
    int xcount,ycount;
    scanf("%d %d",&xcount,&ycount);
    int*[ycount] maze=malloc(ycount*sizeof(int*));
    for (int i=0;i<xcount;i++){
        for(int j=0;j<ycount;j++){
            scanf("%d",&maze[i][j]);
        }
    }
    int index[2]={0,0};
}