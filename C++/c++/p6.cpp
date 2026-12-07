#include<stdio.h>
int main()
{
	int num1 = 100;
	int num2 = 200;
	int guess ;
	
	do{
		printf("Guess Number:");
		scanf("%d",&guess);
		if(guess ==100 || guess ==200)
		{
			printf("You Won\n");
		}
		else
		{
			printf("Try Again\n");
		}
		
	}
	while(guess != 100 && guess != 200);
	return 0;
}
