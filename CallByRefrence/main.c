#include <stdio.h>
void swap(int *a,int *b);
int main()
{
	 int num1,num2;
    printf("Enter two number\n");
    scanf("%d %d",&num1,&num2);
    printf("Before Swapping :\na=%d\nb=%d\n",num1,num2);
    swap(&num1,&num2);
    printf("After swapping : \n");
    printf("Before Swapping :\na=%d\nb=%d\n",num1,num2);
    
	return 0;
}
void swap(int *a,int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}