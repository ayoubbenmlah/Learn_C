#include <stdio.h>

int main(){
    int rows=0;
    int columns=0;
    char sign ='\0';
    printf("give rows: ");
    scanf("%d",&rows);
    printf("give columns: ");
    scanf("%d",&columns);
    printf("give me a sign: "),
    scanf(" %c",&sign);
    for(int i=0;i<rows;i++){
        for (int j=0;j<columns;j++){
            printf("%c",sign);
        }
        printf("\n");
    }

}
