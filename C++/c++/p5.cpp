// Number Guessing Game 

#include<stdio.h>
int main()
{
	int number1 = 100;
	int number2 = 200;
	int guess;
	
	while (1)
	{
		printf("Guess Number:");
		scanf("%d",&guess);
		if (guess == number1 || guess == number2)
		{
			printf("You Won");
			return 0;
		}	
		else
		{
			printf("Try Again\n");
		}
	}	
	
}
