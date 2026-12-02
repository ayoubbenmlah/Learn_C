#include <stdio.h>
#include <stdbool.h>

int main(){
    int num=8;
    printf("%s",(num%2==0) ? "even\n":"odd\n");

    int age=18;
    printf("%s",(age>=18) ? "You're an Adult\n":"You're a Minor\n");
    int hours=14;
    int min=30;

    printf("%d:%d %s",hours,min,(hours<12)? "AM\n":"PM\n");
    
    return 0;
}