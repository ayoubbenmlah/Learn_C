#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

bool win_state(int user_choice,int computer_choice);
int main(){
    printf("****Rock paper scissors game****\n");
    srand(time(NULL));
    int user_choice=0;
    int computer_choice=0;
    char continue_state='\0';
    do{
        computer_choice=(rand()%3)+1;
        printf("1.Rock\n");
        printf("2.Paper\n");
        printf("3.Scissors\n");
        printf("Enter your choice : ");
        scanf("%d",&user_choice);
        switch (computer_choice)
        {
        case 1:
            printf("Computer choice ---> ROCK\n");
            break;
        case 2:
            printf("Computer choice ---> PAPER\n");
            break;
        case 3:
            printf("Computer choice ---> SCISSORS\n");
            break;
        default:
            break;
        }

        switch (user_choice)
        {
        case 1:
            printf("Your choice  ---> ROCK\n");
            break;
        case 2:
            printf("Your Choise ---> PAPER\n");
            break;
        case 3:
            printf("Your Choise ---> SCISSORS\n");
            break;
        default:
            break;
        }
        printf("-----------------------------------------\n");
        if(user_choice==computer_choice){
            printf("it's a draw\n");
        }else{
            if(win_state(user_choice,computer_choice)==true){
                printf("You won !!\n");
            }else{
                printf("You lost !!!\n");
            }
        }
        printf("Do you want to continue playing (y/n): ");

        scanf(" %c",&continue_state);
    }while(continue_state=='y' || continue_state=='Y');
    return 0;
}

bool win_state(int user_choice,int computer_choice){
    bool state=true;
    if(user_choice==1 && computer_choice==2){
        state=false;
    }else if(user_choice==2 && computer_choice==3){
        state=false;
    }else{
        if (user_choice==3 && computer_choice==1)
        {
            state=false;
        }
    }
    return state;
}