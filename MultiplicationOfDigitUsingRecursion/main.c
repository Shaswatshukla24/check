#include <stdio.h>
int Multiply(int n);
int main()
{
    int num;
    printf("Enter the number\n");
    scanf("%d",&num);
	int m=Multiply(num);
    printf("Multiplication of all digits of number : %d",m);
	return 0;
}
int Multiply(int n)
{
    if(n/10==0)
        return n;
        else
            return (n%10)*Multiply(n/10);
}