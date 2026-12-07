#include<stdio.h>

int data(int a,int b)
{
	printf("A:%d\n\n",a);
	printf("B:%d\n\n",b);
	return a,b;
}

int getdata()
{
	int x;
	x=data(23,34);
}
main()
{
	getdata();
}
