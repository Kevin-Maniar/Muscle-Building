#include<stdio.h>
void getdata (int id,char name[20])
{
	printf("\n\n ID: %d",id);
	printf("\n\n Name:%s",name);
}

main()
{
	int n,i;
	int stdid ;
	char stname[20];
	
	printf("How Many Student you want to add");
	scanf("%d",&n);
	
	for(i=1;i<=n;i++)
	{
		printf("Enter Student ID");
		scanf("%d",&stdid);
		printf("Enter Student name");
		scanf("%s",&stname);
		getdata(stdid,stname);
		printf("\n\n---------------\n");
		
	}
}
