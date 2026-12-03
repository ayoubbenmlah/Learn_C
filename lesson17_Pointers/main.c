#include <stdio.h>

void birthday(int *age);
int main(){
    int age=25;
    int *pAge=&age;
    birthday(pAge);
    printf("Your are %d years old",age);
}

void birthday(int *age){
    (*age)++;
}