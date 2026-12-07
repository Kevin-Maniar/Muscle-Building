
#include <stdio.h>
#include <string.h>

void addToCart(char (*cart)[50], char product[50], int *count)
{
    
    strcpy(cart[*count], product); // Add product to the cart
    (*count)++;     // Increase the number of products 
    printf("\nUpdated Cart:\n"); // Print updated cart
    for (int i = 0; i < *count; i++)
    {
        printf("%s\n", cart[i]);
    }
}

int main()
{
    char cart[10][50] = {"Apple", "Banana", "Kaju"};
    char product[50];

    int count = 3;
    printf("Enter product to add into cart: ");
    scanf("%s", product);
    addToCart(cart, product, &count);
	
	printf("\nCart outside the function:\n"); // Demonstrating that the original cart was changed

    for (int i = 0; i < count; i++)
    {
        printf("%s\n", cart[i]);
    }

    return 0;
}


