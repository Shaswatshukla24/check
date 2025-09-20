#include <stdio.h>
int Fib(int n);
int main()
{
	int a;
    printf("Enter the range:\n");
    scanf("%d",&a);
    printf("Fibonacci Series :\n");
    for(int i=1;i<=a;i++)
    {
        printf("%d ,",Fib(i));
    }
	return 0;
}
int Fib(int n)
{
    if(n==1)
        return 0;
        else if(n==2)
            return 1;
            else
                return Fib(n-1)+Fib(n-2);
}
