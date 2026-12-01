#include <stdio.h>
float Deposit_Money(float balance_buffer,float balance){   
    balance+=balance_buffer;
    return balance;
}
float Withdraw_Money(float balance_buffer,float balance){   
    balance-=balance_buffer;
    return balance;
}
int main(){
    
    
    int User_Choice=0;
    float Balance=00.00;
    float Balance_Buffer=00.00;

    do{
        printf("***Banking Program\n");
        printf("Select an option\n");
        printf("1.Check Deposit\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Exit\n");
        
        printf("Enter your choice: ");
        scanf("%d",&User_Choice);
        if(User_Choice==1){
            printf("Balance: $ %.2f\n",Balance);
            printf("-----------------------------------\n");
        }else if(User_Choice==2){
            printf("How much would you like to deposit: ");
            scanf("%f",&Balance_Buffer);
            Balance=Deposit_Money(Balance_Buffer,Balance);
            printf("Your new balance:$ %.2f\n",Balance);
            printf("-----------------------------------\n");

        }else if(User_Choice==3){
            printf("How much would you like to withdraw: ");
            scanf("%f",&Balance_Buffer);
            if(Balance_Buffer>Balance){
                printf("Sorry insufficient funds !!\n");
                printf("-----------------------------------\n");
            }else{
            Balance=Withdraw_Money(Balance_Buffer,Balance);
            printf("Your new balance: $ %.2f\n",Balance);
            printf("-----------------------------------\n");
            }

            
        }
    }while(User_Choice!=4);
    return 0;
}