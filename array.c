//WAP to calculate the sum of numbers stored in an array.
#include<stdio.h>
int main()
{
    int num[5],i,sum=0;
    printf("enter any numbers:");
    for(i=0;i<5;i++)
    {
        scanf("%d",&num[i]); 
    }
    for(i=0;i<5;i++)
    {
        sum = sum + num[i];
    }
    printf("%d",sum);
    return 0;
}