#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

bool win_state(int user_choice,int computer_choice){
    bool state=true;
    if(user_choice==1 && computer_choice==2){
        state=false;
    }else if(user_choice==2 && computer_choice==3){
        state=false;
    }else{
        state=false;
    }
    return state;
    }
int main(){
    printf("****Rock paper scissors game****\n");
    srand(time(NULL));
    int user_choice=0;
    int computer_choice=(rand()%3)+1;
    char continue_state='\0';
    do{
    
        printf("1.Rock\n");
        printf("2.Paper\n");
        printf("3.Scissors\n");
        printf("Enter your choice : ");
        scanf("%d",&user_choice);
        printf("%d",computer_choice);
        if(win_state(user_choice,computer_choice)){
            printf("Congrats you won!!!\n");
        }else{
            printf("you lost!!!\n");
        }
        printf("Do you want to continue playing (y/n): ");

        scanf(" %c",&continue_state);
    }while(continue_state=='y' || continue_state=='Y');
}

