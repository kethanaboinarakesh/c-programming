#include<stdio.h>
int main()
{
    int n , sum , end , start , i , fact , j , digit ;
    printf("enter the staring and ending number : ");
    scanf("%d %d",&start,&end);
    if(start>end)
    {
        printf("invalid input");
        return 0;
    }
    if(start<0 || end<0)
    {
        printf("invalid input");
        return 0;
    }
    if(start==0 && end==0)
    {
        printf("invalid input");
        return 0;
    }
    if(start==1 && end==1)
    {
        printf("invalid input");
        return 0;
    }
    if (start == end)
    {
        printf("invalid input");
        return 0;
    }
    if (start == 0 && end == 1)
    {
        printf("invalid input");
        return 0;
    } 
    printf("strong numbers are : ");
    for(i=start;i<=end;i++)
    {
    n=i;
    sum=0;
    while(n>0)
    {
        digit=n%10;
        fact=1;
        for(j=1;j<=digit;j++)
        {
          fact=fact*j;
        }
        sum=sum+fact;
        n=n/10;
    }
    if(sum==i)
    {
        printf(" %d ",i);
    }
}
    return 0;
}