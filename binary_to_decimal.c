#include<stdio.h>
int main()
{
    int digit, binary ;
    int decimal=0 , place=1;
  printf("enter a binary number: ");
  scanf("%d",&binary);
  while(binary>0)
  {
    digit=binary%10;
    if(digit!=0&&digit!=1)
    {
        printf("Invalid binary number: %d",binary);
        return 0;
    }
    decimal=decimal+digit*place;
    place=place*2;
    binary=binary/10;
  }  
  printf("Decimal number: %d",decimal);
  return 0;
}