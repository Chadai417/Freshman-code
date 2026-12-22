#include <stdio.h>
#define row 3
#define col 3
#define totalcells (row*col)
int main(){
    int aidata[row][col]={{9,6,1},{144,70,50},{10,12,78}};
    int *pidata=NULL;
    int arrayindex=0;
    pidata=&aidata[0][0];
    for(arrayindex=0;arrayindex<totalcells;++arrayindex){
        printf("%d\n",*(pidata+arrayindex));
    }
    return 0;
}