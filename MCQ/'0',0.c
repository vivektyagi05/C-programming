#include<stdio.h>
int main(){
    int i=0;// i = '0' => output = geeks

    switch(i){
        case'0': printf("geeks");
        break;
        case '1': printf("quiz");
        break;
        default : printf("geek quiz");
    }
    return 0;
}
