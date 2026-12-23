#include <stdio.h>
int main()
{
	float j,k,f,c,n;
	char x;

    printf("what is your choice -------> \n");
    printf("a.Celsius to Fahrenheit conversion \n");
    printf("b.Fahrenheit to Celcius conversion \n");
	printf("c.Celsius to Kelvin \n");
	
	printf("___________________________________________ \n");

	 printf("enter your choice : ");
     scanf(" %c", &x);

    printf("___________________________________________ \n");


	printf("enter your number : ");
    scanf("%f", &f);

	printf("____________________________________________ \n");

	if(x== 'b') 
	{    
        j=f-32;
        k=j/9;
        c=k*5;
    
   printf("your result in Celsius is = %.3f \n", c);
    }
	 else if(x== 'a') 
	{
		j=f/5;
		k=j*9;
		c=k+32;
	
	printf("your result in Fahrenheit is = %.3f \n", c);
    }

	else if(x== 'c')
	{
		n=273+f;
		printf("your result in kelvin is = %.3f \n ", n);
	}
	printf("____________________________________________ \n");
	printf("THANK YOU !!!!!");
}
