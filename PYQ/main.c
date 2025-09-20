#include <stdio.h>

int main()
{
    int m,n,p,q,sum=0;
    printf("Enter the size of Matrix A\n");
    scanf("%d %d",&m,&n);
    printf("Enter the size of Matrix B\n");
    scanf("%d %d",&p,&q);
    int a[m][n],b[p][q],c[m][q];
    printf("Enter the elements of Matrix A\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the elements of matrix B\n");
    for(int i=0;i<p;i++)
    {
        for(int j=0;j<q;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    if(n!=p)
    {
        printf("Matrix Multiplication of A and B is not possible !!\n");
        return 0 ;
    }
    else
    {
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                sum=0;
                for(int k=0;k<n;k++)
                {
                   sum+=(a[i][k]*b[k][j]); 
                }
                c[i][j]=sum;
            }
        }
        printf("Resultant of two Matrix\n");
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                printf("%d\t",c[i][j]);
            }
            printf("\n");
        }
        int T[q][m];
        printf("Transpose of resultant matrix\n");
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<q;j++)
            {
                T[i][j]=c[j][i];
            }
        }
        for(int i=0;i<q;i++)
        {
            for(int j=0;j<m;j++)
            {
                printf("%d\t",T[i][j]);
            }
            printf("\n");
        }
    }
    return 0;
}
