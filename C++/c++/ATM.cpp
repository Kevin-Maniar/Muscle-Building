#include<stdio.h>
int main()
{
	int pin = 1234;
	int user_pin ;
	int attempts=0;
	float deposit;
	float balance = 1000;
	int auth =0;
	
	
	int choice;
	
	for (attempts = 0;attempts<3;attempts++)
	{
		printf("Enter Your ATM Pin::\n\n");
		scanf("%d",&user_pin);
		
		if (user_pin == pin)
		{
		printf("Pin correct ! Access Granted\n\n");
		auth = 1 ;
		break;
		}
		else
		{
		printf("InCorrect pin Attempts Remaining %d \n\n",2-attempts);
		}
	}
	if (!auth) 
	{
        printf("Account Locked: Too many failed attempts.\n\n");
        return 0; 
    }
    
    do{
    	
    printf("1.. Check Balance\n\n");
    printf("2.. Deposit Money\n\n");
    printf("3.. Exit\n\n");
    scanf("%d",&choice);
    
    switch (choice)
    {
    		case 1:
    			printf("Available balance: %.2f\n\n",balance);
    		break;
    		
    		case 2:
    			printf("Enter total amount you want to deposit:\n\n");
    			scanf("%f",&deposit);
    			balance = deposit + balance ;
//    			printf("balance -- %.2f\n\n",balance);
    		break;
    		
    		case 3:
    			printf("Thanks For the Visit\n\n");
    		break;
    			
    		default:
    			printf("Wrong Choice!!!\n\n");
	}
	}
	while (choice !=3);
    return 0;
}

