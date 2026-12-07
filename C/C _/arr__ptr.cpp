#include<stdio.h>
int main()
{
	int id[5] = {1,2,3,4,5};
	int i;
	
	for(i=0;i<5;i++)
	{
		printf("ID[%d]:%d\n\n",i,id[i]);
		printf("\nAddress of ID[%d]:\n\n",&id[i]);
	}

	
	
	return 0;
}
