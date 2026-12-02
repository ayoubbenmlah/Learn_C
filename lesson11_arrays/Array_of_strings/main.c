#include <stdio.h>
int main(){
    
    
    /*
    char fruits[5][10]={"Apple","Banan","Coconut","Pineaplle","Lemon"};//you might think this is a 2d array but no since we are working with strings we must add max length
    int size=sizeof(fruits)/sizeof(fruits[0]);

    fruits[0][0]='e';
    fruits[0][4]='a';
    
    
    fruits[1][0]='a';
    fruits[1][5]='b';
    
    
    fruits[2][0]='t';
    fruits[2][6]='C';

    for(int i=0; i<size;i++){
        printf("%s\n",fruits[i]);
    } */
    //Exercice-----------------------
    //one rule to never forget , never and i mean never work with dynamically filled arrays without settings a max position count weather if it's a 1D or 2D or string array choose a set amout of postions to work through.

    char name[][25]={""};
    for(int i=0;i<3;i++){
        printf("name: ");
        fgets(name[i],sizeof(name[i]),stdin);
    }
    printf("----------------------------\n");
     for(int i=0;i<3;i++){
        printf("name: %s",name[i]);
    }
    return 0;
}