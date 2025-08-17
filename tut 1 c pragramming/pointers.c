#include<stdio.h>
int main(){
    int a[5] = {1,2,3,4,5};
    int* p = &a;
    int *q = &p;
    for(int i=0;i<5;i++){

        printf("%d\n ",*(p+i));
        printf("%d ",*(q+i));
    }
    
    return 0;
}