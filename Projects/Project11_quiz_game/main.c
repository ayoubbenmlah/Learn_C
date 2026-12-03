#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    
    char questions[][50]={"What is the hottest planet?\n","what planet has the most moons?\n","What is the largest planet in the solar system?\n"};
    char planets[][50]={"A.Mercury","B.Venus","C.Earth","D.Mars","F.Saturn","G.jupiter"};
    int size=sizeof(planets)/sizeof(planets[0]);
    char user_choice='\0';
    char Playing_state='\0';

    //i know it's lacking question but same logic add questions to the array and add answers then add an extra if statment :) 
    
    printf("--Quizz game--\n");
        srand(time(NULL));   
        int random_selector=(rand()%3);
        if(random_selector==0){
            printf("%s",questions[0]);
            for(int i=0;i<size;i++){
                printf("%s\n",planets[i]);
            }    
            printf("Enter choice: ");
            scanf(" %c",&user_choice);
            if(user_choice=='B' ||user_choice=='b'){
                printf("Correct\n");
            }else{
                printf("Incorrect\n");
            }
        }
        else if(random_selector==1){
            if(random_selector==1){
                printf("%s",questions[1]);
                for(int i=0;i<size;i++){
                    printf("%s\n",planets[i]);
                }    
                printf("Enter choice: ");
                scanf(" %c",&user_choice);
                if(user_choice=='F' ||user_choice=='f'){
                    printf("Correct\n");
                }else{
                    printf("Incorrect\n");
                }
        }
        }
        else{
            if(random_selector==2){
                printf("%s",questions[2]);
                for(int i=0;i<size;i++){
                    printf("%s\n",planets[i]);
                }    
                printf("Enter choice: ");
                scanf(" %c",&user_choice);
                if(user_choice=='G' ||user_choice=='g'){
                    printf("Correct\n");
                }else{
                    printf("Incorrect\n");
                }
                
            }
        }
    
    return 0;

}