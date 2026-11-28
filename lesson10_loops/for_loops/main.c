#include <stdio.h>
//these two header files are for calling the sleep function.
//#include <windows.h>//as you probably guessed it this header is for windows.
#include <unistd.h>//this header file is for Linux.

int main(){
    for(int i=10;i>=0;i--){
        printf("%d\n",i);
        sleep(1);
    }
    printf("HAPPY NEW YEAR !!!!");
    return 0;
}
