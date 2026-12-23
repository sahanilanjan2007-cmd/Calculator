#include <stdio.h>
int main()
{
    int a,b,c,i,n;
    i=0;
    a=0;
    b=1;

    printf("enter the number of terms : ");
    scanf("%d", &n);

    for(i=0 ; i<n ; i++) {
        printf(" %d ", a);
        c=a+b;
        a=b;
        b=c;
    }

}