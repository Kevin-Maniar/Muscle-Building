#include<stdio.h>

int main()
{
	int i,n;
	int start , end;
	printf("Enter start value::");
	scanf("%d",&start);
	printf("Enter End value::");
	scanf("%d",&end);
	printf("Enter N::");
	scanf("%d",&n);
	
	
	for (i=start;i<=end;i++)
	{
		printf("\t%d x %2d = %2d\n",n,i,n*i);
	}
}
