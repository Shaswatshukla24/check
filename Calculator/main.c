#include <stdio.h>

int main()
{
	char ch;
    int a,b;
    printf(" '+' for Sum, '-' for Substraction, '* ' for Multiply ,'%' for modulus,'/ ' for Divison");
    printf("Enter your choice : \n");
    scanf("%c",&ch);
    printf("Enter two number\n");
    scanf("%d %d",&a,&b);
    switch(ch)
    {
        case '+':
        printf("Sum : %d ",(a+b));
        break;
        default:
        printf("Correct your choice\n");
        break;
    }
	return 0;
}
