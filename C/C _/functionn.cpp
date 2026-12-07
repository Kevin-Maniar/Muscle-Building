#include<stdio.h>
int getdata()
{
	int id;
	printf("Enter ID:");
	scanf("%d",&id);
	
	return id;
}

void getid()
{
	int x;
	x=getdata();
	printf("ID-%d",x);
}

main()
{
	getid();
}
