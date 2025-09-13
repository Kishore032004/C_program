#include <stdio.h>

int main(){

    int num, len;

    printf("Enter the number = \n");
    scanf("%d",&num);

    printf("Enter the length for the tables = \n");
    scanf("%d", &len);

    printf("The tables of %d = \n", num);

    for(int i = 0 ; i <= len; i++){
        printf("%d * %d = %d \n", num, i, num * i);
    }

    return 0;
}