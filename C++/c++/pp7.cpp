#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int choice;
    

    srand(time(0));

    choice = rand() % 3;

    if (choice == 0)
    {
        printf("Apple selected");
    }
    else if (choice == 1)
    {
        printf("Mango selected");
    }
    else
    {
        printf("Banana selected");
    }
    return 0;
}
