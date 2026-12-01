#include <stdio.h>
#include <stdbool.h>
int main(){
    bool isrunning=true;
    char response='\0';
    while(isrunning){
        printf("you are palying the game\n ");
        printf("Do you want to continue playing (Y/N):  ");
        scanf(" %c",&response);
        if(response!='Y' && response!='y'){
            isrunning=false;
        }
        
    }
    printf("you exited to game successfully");
}