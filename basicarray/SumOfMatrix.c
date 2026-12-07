//WAP to calculate the sum of all elements of a matrix.
#include<stdio.h>
int main()
{
    int a[r][c];
    int i,j,r,c,sum=0;
    printf("Enter number of rows and column:");
    scanf("%d%d",&r,&c);
    printf("Enter matrix of elements:\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
        for(i=0;i<r;i++)
        {
        for(j=0;j<c;j++)
        {
            sum=sum+a[i][j];
        }
    }
    printf("sum of all elements=%d",sum);
    return 0;
}