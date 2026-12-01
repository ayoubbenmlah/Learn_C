#include <stdio.h>
int main(){
    printf("Welcome to calculator program\n");
    double num1=0.0;
    double num2=0.0;
    char operator='\0';
    printf("Choose Num1: ");
    scanf("%lf",&num1);
    
    printf("Choose Operator(-,*,/,+): ");
    scanf(" %c",&operator);
    printf("Choose Num2: ");
    scanf("%lf",&num2);
    printf("Yippiiie!\n"); 
    switch (operator){
        case '+':
            printf("%.2lf\n",num1+num2);
            break;
        case '-':
            printf("%.2lf\n",num1-num2);
            break;
        case '/':
            printf("%.2lf\n",num1/num2);
            break;
        case '*':
            printf("%.2lf\n",num1*num2);
            break;
    }
    return 0;
}
