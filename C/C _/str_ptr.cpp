#include<stdio.h>
int main()
{
	char name[10] = "Kevin";
	char name2[10] = "Kevin";
	char *name1[10];
	char *name3[10];
	printf("Address of name: %d\n",name1);
	printf("Address of name: %d\n",name3);
	
	return 0;
}
