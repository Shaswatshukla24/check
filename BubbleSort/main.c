#include <stdio.h>

int main()
{
	int n,temp=0;
    printf("Enter the length of an array\n");
   int a[n];
   printf("Enter the elements in an array\n");
   for(int i=0;i<n;i++)
   {
       scanf("%d",&a[i]);
   }
   for(int i=0;i<n;i++)
   {
       for(int j=0;j<n-i-1;j++)
       {
           if(a[j]>a[j+1])
           {
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
       }
   }
   for(int i=0;i<n;i++)
   {
       printf("%d,\t",a[i]);
   }
	return 0;
}
