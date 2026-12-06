#include <stdio.h>
#include <stdlib.h>

int main(){
    int initial_number=0;
    printf("Enter size number: ");
    scanf("%d",&initial_number);
    float *price=malloc(initial_number*sizeof(float));
    for (int i=0;i<initial_number;i++){
        printf("Enter number: ");
        scanf("%f",&price[i]);
    }

    int second_number=0;
    printf("Enter new size number: ");
    scanf("%d",&second_number);
    float *temp=realloc(price,second_number*sizeof(float));
    if(temp==NULL){
        printf("Error reallocating memory!\n");
        return 1;
    }else{
        price=temp;
        temp=NULL;
        
        for(int i=initial_number;i<second_number;i++){
            printf("Enter number: ");
            scanf("%f",&price[i]);
        }
        
        for (int i=0;i<second_number;i++){
            printf("Number#%d: %.2f ",i+1,price[i]);

        }
    }
    free(price);
    price=NULL;
    return 0;
}