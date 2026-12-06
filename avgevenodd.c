#include <stdio.h>

float avgEven(int a[], int n)
{
    int i, sum = 0, count = 0;
    for (i = 0; i < n; i++)
        if (a[i] % 2 == 0)
        {
            sum += a[i];
            count++;
        }
    return count ? (float)sum / count : 0;
}

float avgOdd(int a[], int n)
{
    int i, sum = 0, count = 0;
    for (i = 0; i < n; i++)
        if (a[i] % 2 != 0)
        {
            sum += a[i];
            count++;
        }
    return count ? (float)sum / count : 0;
}

int main()
{
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Average of even numbers = %.2f\n", avgEven(a, n));
    printf("Average of odd numbers  = %.2f\n", avgOdd(a, n));
    return 0;
}
