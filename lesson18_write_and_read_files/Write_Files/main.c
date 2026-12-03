#include <stdio.h>
#include <string.h>

int main(){    
    FILE *pFile=fopen("Output.txt","w");
    char text[]="BOOTY BOOTY BOOTY \nROCKIN' EVERYWHRE!";

    if(pFile==NULL){
        printf("Error opening file\n");
        return 1;
    }
    
    
    fprintf(pFile,"%s",text);

    printf("file has been written successfully !\n");

    fclose(pFile);

    return 0;

}