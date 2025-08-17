#include<stdio.h>
int main(){
    double x1,y1,x2,y2,x3,y3;

    printf("enter a x1 value : ");
    scanf("%1f", &x1);

    printf("enetr a y1 value : ");
    scanf("%1f", &y1);
    
    printf("enetr a x2 value : ");
    scanf("%1f", &x2);

    printf("enter a y2 value : ");
    scanf("%1f", &y2);

    printf("enetr a x3 value : ");
    scanf("%1f", &x3);

    printf("enetr a y3 value : ");
    scanf("%1f", &y3);

    double m1 = (y2 - y1)/(x2 - x1);
    double m2 = (y3 - y2)/(x3 - x2);

    if(m1==m2){
        printf("the line of straight line ");
    }else{
        printf("the line  of not straight line ");
    }
    return 0;

    
}