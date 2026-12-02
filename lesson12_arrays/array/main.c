#include <stdio.h>
int main(){
    int numbers[]={10,1,32,544,4564654,4984984,564654,4894984,65498498,4984984,6541321,189489,416540548,1561,5,456,4564,456465,4,3};
    int size=sizeof(numbers)/sizeof(numbers[0]);
    for(int i=0;i<size;i++){
        printf("%d|\n",numbers[i]);
    }
    for(int i=0;i<sizeof(numbers)/sizeof(numbers[0]);i++){
        printf("%d\n",numbers[i]);
    }
    return 0; 
} 