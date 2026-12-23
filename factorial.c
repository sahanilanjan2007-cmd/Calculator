#include <stdio.h>
int main ()
{
    int x,y,n ;
    x=1;
    y=1;

    printf("enter your number : ");
    scanf("%d", &n);

    printf("____________________________________ \n");

    for(y=1 ; y<=n ; y++) {
         
        x=x*y;
    }

    printf("your result is = %d", x);
}