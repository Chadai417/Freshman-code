#include <stdio.h>
#include <stdlib.h>
#include <math.h>
int main(){
    typedef struct{
        float x;
        float y;
    }points;
    int n=0;
    scanf("%d",&n);
    points* my_points=(points*)malloc(n*sizeof(points));
    for(int i=0;i<n;i++){
        scanf("%f %f",&my_points[i].x,&my_points[i].y);
        //printf("%d %d",my_points[i].x,my_points[i].y);
    }
    for(int i=0;i<n;i++){
        printf("%0.1f",sqrt(my_points[i].x*my_points[i].x+my_points[i].y*my_points[i].y));
        //printf("%f",sqrt(2));
    }
    free(my_points);
    return 0;
}