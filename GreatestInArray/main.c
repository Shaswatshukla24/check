#include <stdio.h>
int Max(int *a,int l);
int main()
{
	int n;
    printf("Enter the length of an array\n");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements of an array\n");
     for(int i=0;i<n;i++)
     {
         scanf("%d",&arr[i]);
     }
     int m=Max(arr,n);
     printf("Maximum number in array: %d",m);
	return 0;
}
int Max(int *a,int l)
{
    int max=a[0];
    for(int i=1;i<l;i++)
    {
        if(max<a[i])
            max=a[i];
    }
    return max;
}
