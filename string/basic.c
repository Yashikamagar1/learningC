//WAP to input 3 different string and find the largest.
#include<stdio.h>
#include<string.h>
int main()
{
    char a[10],b[10],c[10];
    int x,y,z;
    printf("Enter 3 string:");
    scanf("%9s %9s %9s",a,b,c);
    x=strlen(a);
    y=strlen(b);
    z=strlen(c);
    if(x>=y && x>=z)
    {
        printf("longest string is %s",a);
    }
    else if(y>=x && y>=z)
    {
        printf("longest string is %s",b);
    }
    else{
        printf("longest string is %s",c);
    }
    return 0;
}
