#include <Stdio.h>

int main()
{

    int a, b, choice;

    printf("Welcome to the calculator program\n");

    do
    {
        printf("Enter the first number = ");
        scanf("%d", &a);

        printf("Enter the second number = ");
        scanf("%d", &b);
        
        printf("Enter your choice (1.Add, 2.Sub, 3.Multi, 4.Div, 0.Exit) = ");
        scanf("%d", &choice);

        switch (choice)
        {

        case 0:
            printf("Exiting the program\n");
            break;

        case 1:
            printf("The addition of two number = %d\n", a + b);
            break;

        case 2:
            printf("The subtraction of two number = %d\n", a - b);
            break;

        case 3:
            printf("The multiplaction of two number = %d\n", a * b);
            break;

        case 4:
            if (b == 0)
            {
                printf("Zero will not be divided\n");
            }
            else
            {
                printf("The divison of two number = %d\n", a / b);
            }
            break;

        default:
            printf("Invalid input!!\n");
            break;
        }
    } while (choice != 0);

    return 0;
}