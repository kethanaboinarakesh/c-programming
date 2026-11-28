#include <stdio.h>

int main()
{
    int start, end, i, n, temp;
    int digit, count, sum, j, power;

    printf("Enter starting and ending numbers: ");
    scanf("%d %d", &start, &end);

    printf("Armstrong numbers are: ");

    for(i = start; i <= end; i++)
    {
        n = i;
        temp = i;
        count = 0;

        // Count the digits
        while(n > 0)
        {
            count++;
            n = n / 10;
        }

        n = i;
        sum = 0;

        // Calculate sum of powered digits
        while(n > 0)
        {
            digit = n % 10;
            power = 1;

            for(j = 1; j <= count; j++)
            {
                power = power * digit;
            }

            sum = sum + power;
            n = n / 10;
        }

        if(sum == temp)
        {
            printf("%d ", temp);
        }
    }

    return 0;
}