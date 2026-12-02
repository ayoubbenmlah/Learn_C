#include <stdio.h>

int main(){
    int scores[5]={0};//c will automatically fill out the other 4 slots with 0
    for (int i=0;i<sizeof(scores)/sizeof(scores[0]);i++){
        printf("Enter a score: ");
        scanf("%d",&scores[i]);
    }

    printf("----------------------------\n");
        for (int i=0;i<sizeof(scores)/sizeof(scores[0]);i++){
        printf("%d | ",scores[i]);
    }
    return 0;
}