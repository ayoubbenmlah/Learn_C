#include <stdio.h>
#include <string.h>
void happy_birthday_function(char name[],int age){
    printf("func call");
    printf("\nhappy birthday to you");
    printf("\nhappy birthday to you");
    printf("\nhappy birthday my dear %s",name);
    printf("\nhappy birthday to you");
    printf("\nyou are %d years old !!",age);
}
int main(){
    char name[]="Ayoub";
    int age=0;
    printf("give me your name: ");
    getchar();
    fgets(name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';
    printf("give me your age: ");
    scanf("%d",&age);
    happy_birthday_function(name,age);
    
    return 0 ;

}