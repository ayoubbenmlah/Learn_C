#include <stdio.h>
#include <stdbool.h>

//in c we the code is read from top to bottom therfore if you declare a function after you call it it won't work.
//in this case we can use function prototypes to declare its presence early one and get the privilage of choosing wherever we want the function to go.
//this is how you do it.
void hello(char name[],int age);
bool age_check(int age);
//-------------------------------------
int main(){
	int age=16;
	hello("spongebob",age);
	if(age_check(age)){
		printf("you are old enough to work at the krusty crab");
	}else{
		printf("you must be 16 plus to work at the krust crab");
	}
	return 0;
}

void hello(char name[],int age){
	printf("hello %s\n",name);
	printf("you are %d years old\n",age);
}
bool age_check(int age){
	return age>=16;

}