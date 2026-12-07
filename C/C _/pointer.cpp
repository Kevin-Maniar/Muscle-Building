#include<stdio.h>
int main()
{
	int x=10;
	int *ptr = &x ;
	printf("X:%d",x);
//	ptr =&x;
	printf("\nAddress of x:%d",ptr);
	
	return 0;
}
