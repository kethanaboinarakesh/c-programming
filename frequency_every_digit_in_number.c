#include <stdio.h>
int main()
{
  int n,digit , freq[10]={0};
  int i ;
printf("enter a number: ");
scanf("%d",n);
if(n<0)
  n=-n;
    if(n=0)
  freq[0]==1;
    while(n>0)
  {
    digit=n%10;
      freq[n]++;
      n=n/10;
      }
  for(i=1;i<10;i++)
    {
      if(freq[i]>0)
      {
        printf("digit %d frequency is %d ", i, freq[i]);
      }
    }
      return 0;
}
