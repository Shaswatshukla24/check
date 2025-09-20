#include <stdio.h>
int main()
{
	int row,c=1;
    printf("Enter the row\n");
    scanf("%d",&row);
    for(int i=row;i>=1;i--)
    {
        for(int j=1;j<=i;j++){
        printf(" ");}
            for(int k=1 ;k<=c;k++){
            printf("*");}
                c+=2;
                printf("\n");
    }
	return 0;
}
