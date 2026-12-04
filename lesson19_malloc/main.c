#include <stdio.h>
#include <stdlib.h>

int main(){
    int number=0;
    printf("Enter the number of grades: ");
    scanf("%d",&number);

    
    char *grade=malloc(number*sizeof(char));
    
    if (grade==NULL){
        printf("Error no Adress!\n");
        return 1;
    }

    for(int i=0;i<number;i++){
        printf("Enter Grade: ");
        scanf(" %c",&grade[i]);
    }
    
    for(int i=0;i<number;i++){
        printf("Grade: %c\n",grade[i]);
        
    }
    free(grade);
    grade=NULL;

    return 0;
}
