#include <stdio.h>
int main(){
    float price=10;
    float discounted_price=0;
    bool is_student=true;
    bool is_senior=true;
    
    if(is_student){
        discounted_price=price*(1-10.00/100);
        if(is_student && is_senior ){
            discounted_price=price*(1-30.00/100);
        }

    }else{
        discounted_price=price*(1-20.00/100);
        if (is_student && is_senior)
        {
            discounted_price=price*(1-30.00/100);
        }
        
    }
    printf("Your new price is %.2f\n%",discounted_price);
}