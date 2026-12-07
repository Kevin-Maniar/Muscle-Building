/*
Multiplication table

using do while 
*/

#include <stdio.h>
int main()
{
	int i=1,n=5;
	
	do{
		printf("%d * %d = %d\n",n,i,n*i);
		i++;
	}
	while (i<=10);
	return 0;
}
