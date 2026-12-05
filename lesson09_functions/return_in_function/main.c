#include <stdio.h>
#include <math.h>
double square(double number,double power){
    return pow(number,power);
}

int main(){
    double x=square(2.2,2);
    double y=square(3.3,3);
    double z=square(4.5,4);
    //you can use the square function to put any number to any power meaning you can square it or cube it youre choice.     
    printf("\n%.2lf",x);
    
    printf("\n%.2lf",y);

    printf("\n%.2lf",z);
    return 0;
    
}