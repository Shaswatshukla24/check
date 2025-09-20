#include <stdio.h>

int main()
{
	int row,c=1;
    printf("Enter the row\n");
    scanf("%d",&row);
    for(int i=1;i<=row;i++)
    {
        for(int j=1;j<=i;j++){
            printf("%d\t",(c*c));
          c++;  
        }
        printf("\n");
        }
	return 0;
}
