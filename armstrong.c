#include <stdio.h>

int isArmstrong(int n)
{
    int temp = n, digits = 0, sum = 0, d, p, i;
    while (temp > 0)
    {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp > 0)
    {
        d = temp % 10;
        p = 1;
        for (i = 0; i < digits; i++)
            p *= d;
        sum += p;
        temp /= 10;
    }
    return sum == n;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isArmstrong(n))
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
