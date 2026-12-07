#include <stdio.h>
#include <string.h>

int main()
{
    char str1[10] = "Mango";
    char str3[10];

    printf("Enter a string: ");
    scanf("%s", str3);

    if (strcmp(str3, str1) !=1)
    {
        printf("Mango jucie\n");
    }
    else
    {
        printf("Mango mango no match\n");
    }

    return 0;
}

