#include <stdio.h>

// Pass-by-value
void increaseFollowersByValue(int followers)
{
    followers = followers + 1000;
    printf("Inside increaseFollowersByValue: %d\n", followers);
}

// Pass-by-reference using a pointer
void increaseFollowersByReference(int *followers)
{
    *followers = *followers + 1000;
    printf("Inside increaseFollowersByReference: %d\n", *followers);
}

int main()
{
    int followers = 5000;

    printf("Original followers: %d\n", followers);

    // Pass-by-value
    increaseFollowersByValue(followers);
    printf("After pass-by-value: %d\n", followers);

    // Pass-by-reference
    increaseFollowersByReference(&followers);
    printf("After pass-by-reference: %d\n", followers);

    return 0;
}
