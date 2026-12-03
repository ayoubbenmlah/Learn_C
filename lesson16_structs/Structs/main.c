#include <stdio.h>
#include <stdbool.h>

typedef struct{
    char name[50];
    int age;
    float gpa;
    bool isfulltime;
}student;

void PrintStudent(student student);

int main(){
    student student1={"Spongebob",30,2.5,true};
    student student2={"Patrick",36,1.2,false};
    student student3={"squidword",48,3.2,false};
    PrintStudent(student1);
    PrintStudent(student2);
    PrintStudent(student3);
    
    return 0;
}

void PrintStudent(student student){
    printf("Name: %s\n",student.name);
    printf("Age: %d\n",student.age);
    printf("Gpa: ""%.2f\n",student.gpa);
    printf("Full-Time: %s\n",(student.isfulltime)? "True":"False");
    printf("\n");
}