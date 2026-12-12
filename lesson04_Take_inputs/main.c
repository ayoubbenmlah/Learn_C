#include <stdio.h>
#include <string.h>
int main(){
    int age=0;
    float gpa=0.0f;
    char grade='\0';
    char name[30]="";
    char character='\0';
    printf("give me your age: ");
    scanf("%d",&age);

    printf("give me your gpa: ");
    scanf("%f",&gpa);

    printf("give me your grade: ");
    scanf(" %c",&grade);

    getchar();
    printf("give me your name: ");
    fgets(name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';
    
    //you can also take inputs and print them in the form of a single character. 
    printf("Enter a single character: ");
    character=getchar();//asks for a single character reads it from the input buffer
    printf("age: %d\n",age);
    printf("grade: %.2f\n",gpa);
    printf("grade: %c\n",grade);
    printf("name: %s\n",name);
    putchar(character);//prints said input;.
    
    return 0;
}