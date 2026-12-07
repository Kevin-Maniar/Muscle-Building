#include<stdio.h>
int main()
{
	int i=1,j;
	do{
		j=1;
		do
		{
			printf("%d %d\n",i,j);
			j++;
		}
		while(j<=3);
		printf("\n");
		i++;
	}
	while(i<=3);
	return 0;
	
}
