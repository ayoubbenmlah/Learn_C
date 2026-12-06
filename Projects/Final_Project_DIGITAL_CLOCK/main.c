#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>
#include <windows.h>//if you are running windows.
//#include <unistd.h> if you are running linux

int main(){
    printf("***Digital Clock***\n");
    time_t rawtime=0;//standard c data type for calander time values 00:00:00.
    //we will store in here the time that has passed since January 1, 1970 (UTC) and use it as a refrance
    struct tm *pTime=NULL;
    bool isrunning=true;
    do{
        time(&rawtime);//how much time has passed since epoch send it to adress of rawtime.
        pTime=localtime(&rawtime);//format the big number that we got from time(&rawtime);
        //it will fill the struct automatically
        printf("\r%02d:%02d:%02d",pTime->tm_hour,pTime->tm_min,pTime->tm_sec);
        Sleep(1000);
    }while(isrunning);
    return 0;
}