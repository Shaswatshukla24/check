#include <stdio.h>

int main()
{
	int n,search;
    printf("Enter the length of an arrray:\n");
    scanf("%d",&n);
    int a[n];
    int l=0,h=n-1,mid=0;
    printf("Enter the elements of an array\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("Enter the elements to be searched\n");
    scanf("%d",&search);
    while(l<=h)
    {
        mid=(l+h)/2;
        if(a[mid]==search)
        {
            printf("%d is found at index position %d :",search,(mid+1));
            break;
        }
        else if(a[mid]<search)
            l=mid+1;
            else if(a[mid]>search)
              h=mid-1;  
    }
	return 0;
}
