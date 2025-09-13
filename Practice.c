#include <stdio.h>

/*
//pass by value
int pass(int x){
    x = 100; //locally defined
}

int main(){

    int a = 10;
    int res = pass(a); //now a = 10 here
    printf("the num = %d\n", res);
    
    return 0;
}
*/

//pass by refernce
int pass(int *x){
    *x = 100;
}

int main(){

    int a = 10;
    pass(&a); //output will be 100
    printf("the num = %d\n", a);
    return 0;
}