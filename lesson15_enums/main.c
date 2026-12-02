#include <stdio.h>


enum status{
    SUCCESS,FALIURE,PENDING
};

void connect_status(enum status status);

int main(){
    
    enum status status=SUCCESS;
    
    connect_status(status);

    return 0;

}

void connect_status(enum status status){
    switch (status)
    {
    case SUCCESS:
        printf("connection was successfull\n");
        break;
    case FALIURE:
        printf("Could not connect \n");
        break;
    case PENDING:
        printf("Connecting....\n");
        break;
    default:printf("test");
        break;
    }
}