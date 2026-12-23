#include <stdio.h>
int main()
{char x;

    printf("TO KNOW WHICH PRIZE MONEY YOU ARE GOING TO GET , PLEASE ANSWER THE QUESTION BELOW......\n");

	printf("Which exam you have passed?\n");
	printf("a. Maths\n");
	printf("b. Science\n");
	printf("c. Both\n");
	printf("d. None\n");
	
	printf("Enter your response : ");
		scanf("%c", &x);
		
		switch(x){
			case 'a':
				printf("CONGRATULATIONS!!! You have won the prize rupees 20");
				break;
			case 'b':
				printf("CONGRATULATIONS!!! You have won the prize rupees 30");
				break;
			case 'c':
				printf("CONGRATULATIONS!!! You have won the prize rupees 50");
				break;
			case 'd':
				printf("Better luck next time");
				break;
				default :
					printf("Nothing Matched");
			     	
		}
		return 0;
    }