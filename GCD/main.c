#include <stdio.h>
int Gcd(int a,int b);
int main()
{
    int num1,num2;
    printf("Enter the two numbers:\n");
    scanf("%d %d",&num1,&num2);
    printf("GCD of two numbers %d and %d is : %d",num1,num2,Gcd(num1,num2));
	return 0;
}
int Gcd(int a ,int b)
{
    if(b==0)
        return a;
        else
            return Gcd(b,a%b);
}
