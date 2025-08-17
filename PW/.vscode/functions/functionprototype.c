#include<stdio.h>
void england(){
    printf("you are england\n");
    return ;
}

void australia(){
    printf("you are australia\n");
    void england();  // proto type :
    england();
    return;
}
void india(){
    printf("you are india\n");
    void australia();         //  proto type :
    australia();
    return ;
}
int main(){
    void india();
    india();
    return 0;
}
