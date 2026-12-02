#include <stdio.h>
typedef struct 
{
    char model[25];
    int year;
    int price;

}cars;

int main(){
    cars cars[]={{"Mustang",2025,32000},{"Corvetter",2026,38000},"Challenger",2025,29000};
    int size=sizeof(cars)/sizeof(cars[0]);
    
    for(int i=0;i<size;i++){
        printf("%s %d %d\n",cars[i].model,cars[i].year,cars[i].price);
    }
    return 0;
}