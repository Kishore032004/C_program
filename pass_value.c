#include <stdio.h>

void swap(int x, int y) {
    int temp = x;
    x = y;
    y = temp;
    printf("Inside function: x = %d, y = %d\n", x, y);
}

int main() {
    int a = 5, b = 10;

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(a, b);// pass by value

    printf("After swap: a = %d, b = %d\n", a, b);// still 5, 10
    return 0;
}
