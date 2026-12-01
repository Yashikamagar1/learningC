//WAP to count the number of odd and even numbers in an array.
#include<stdio.h>
int main()
{
   int num[5]={4,3,6,2,9},i,even=0,odd=0;
   for(i=0;i,5;i++)
   {
      if(num[i]%2==0)
      {
         even++;
      }
      else{
         odd++;
      }
   }
   printf("number of even number=%d\n",even);
      printf("number of odd number=%d\n",odd);
     return 0;
}
