#include <stdio.h>

int main(){

    int num1 = 2, num2 = 6, num3 = 10;

    if(num1 > num2 && num1 > num3){
        printf("num1 is big \n");
    }

    else if(num2 > num1 && num2 > num3){
        printf("num2 is big \n");
    }
    else{
        printf("num3 is big \n");
    }
    return 0;
    
}