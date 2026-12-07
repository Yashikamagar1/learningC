//WAP to transpose a matrix.
#include<stdio.h>
int main()
{
    int a[r][c],transpose[c][r];
    int i,j,r,c;
    printf("Enter number of rows and column:");
    scanf("%d%d",&r,&c);
    printf("enter first elements:\n");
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
            transpose[j][i]=a[i][j];
        }
    }
    printf("Transpose of matrix:\n ");
    for(i=0;i<c;i++)
    {
        for(j=0;j<r;j++)
        {
            printf("%d\t",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}
