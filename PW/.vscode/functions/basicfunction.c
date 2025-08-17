#include<stdio.h>
void england(){
    printf("you are england\n");
    return ;
}

void india(){
    printf("you are india\n");
    australia();
    return ;
}
void australia(){
    printf("you are australia\n");
    england();
    return;
}
int main(){
    india();
    return 0;
}