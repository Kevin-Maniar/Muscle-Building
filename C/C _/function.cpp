#include<stdio.h>

int data(int a,int b)
{
	return a;
}

void getdata()
{
	int x,y;
	int null;
	x=data(23,0);
	y=data(54,0);
	printf("A:%d\n\n",x);
	printf("B:%d\n\n",y);
}

main()
{
	getdata();
}
