#include <stdio.h>

int main(){
    for (int i=0;i<=10;i++){
        if(i==4){
                break;
                //continue
        //this means that if the for loops reaches i=4 it quits or breaks out of the loop using break.
        //as you probably saw there is a continue if you remove the '//' it will work as code
        //and what essentially continue does is that it skips over the current term whish in our case is 4
        //meaning if we find that i=4 it skips it rather than stop ,like break does.
        //play around with them disable break and use continue and vice-versa.
        }
        printf("%d\n",i);
    }

    return 0;
    }
