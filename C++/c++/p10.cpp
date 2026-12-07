#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int choice;

    srand(time(0));

    choice = rand() % 3;

    switch(choice)
    {
        case 0:
            printf("Apple selected");
            break;

        case 1:
            printf("Mango selected");
            break;

        case 2:
            printf("Banana selected");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}


