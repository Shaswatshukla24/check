#include <stdio.h>

int main()
{
	long n,d,rev=0;
    printf("Enter the number\n");
    scanf("%ld",&n);
    long temp=n;
    while(n>0)
    {
        d=n%10;
        rev=rev*10+d;
        n/=10;
    }
    printf("Reverse of a %ld is :%ld ",temp,rev);
	return 0;
}
