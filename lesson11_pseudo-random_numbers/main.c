#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
//we are basically using time as a seed for the random function to get it to change relative to the time since time is not a constant therefore we will be getting a constant stream of random numbers
int main(){
    srand(time(NULL));
    int min=50;
    int max=100;
    int random_num=(rand()% max);//simple formula to give you a number that is between 0 and max number also with the min variable that if you add it will guarantee a number no less then said min value.

    printf("%d",random_num);

}

