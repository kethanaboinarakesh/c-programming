#include<stdio.h>
int main()
{
    int n, reminder , binary = 0, i = 1;
    printf("Enter a decimal number: ");
    scanf("%d", &n);
    while(n != 0)
    {
        reminder = n % 2;
        binary = binary + reminder * i;
        n = n / 2;
        i = i * 10;
    }
    printf("Binary number: %d", binary);
    return 0;
}