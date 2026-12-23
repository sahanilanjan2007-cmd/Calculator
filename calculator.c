#include <stdio.h>
int main()
{
	float a,b,j;
	char x;
	printf("enter the value of a= ");
	scanf("%f", &a);
	printf("enter the value of b= ");
	scanf("%f", &b);

	printf("------------------------------------------ \n");

	printf(" what do you want (eg: + , - , * , /)=  ");
	scanf(" %c", &x);

	printf("------------------------------------------ \n");

	if(x== '+')
	{
		j=a+b;
		printf("your sum is= %.3f", j);
    }
    else if(x== '-')
	{
    	j=a-b;
    	printf("your substraction is= %.3f", j);
	}
	else if(x== '*')
	{
		j=a*b;
		printf("your multiplication is= %.3f", j);
	}
	else if(x== '/')
	{
		j=a/b;
		printf("your division is= %.3f", j);
	}
}
