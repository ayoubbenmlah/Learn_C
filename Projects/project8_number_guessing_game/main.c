#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
//this is a small game that i wrote about guessing a number from 0 to 10 if you get it right you win other wise
//you are prompted if you want to continue or exit the game.
//enjoy & goodluck.
int main(){
    srand(time(NULL));
    int user_choice=0;
    int game_choice=0;
    int max=10;
    bool game_state=true;
    char continue__yes_no='\0';

    do{
        game_choice=(rand()%max);
        printf("guess a number from 0 to 10: ");
        scanf("%d",&user_choice);

        if(user_choice==game_choice){
                printf("congratulations you guessed right :)\n");
        }else{
                printf("Sadly you guessed wrong :(\n");
        }

        printf("do you want to continue playing (Y/N): ");
        scanf(" %c",&continue__yes_no);
        if(continue__yes_no!='Y' && continue__yes_no!='y'){
                game_state=false;
        }

    }while(game_state==true);
    return 0;
}
