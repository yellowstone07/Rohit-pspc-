#include <stdio.h>

/* positions are counted from 1: first element is at odd position */
void printEvenPositions(int a[], int n)
{
    int i;
    for (i = 1; i < n; i += 2)
        printf("%d ", a[i]);
    printf("\n");
}

void printOddPositions(int a[], int n)
{
    int i;
    for (i = 0; i < n; i += 2)
        printf("%d ", a[i]);
    printf("\n");
}

int main()
{
    int a[100], n, i;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Elements at even positions: ");
    printEvenPositions(a, n);
    printf("Elements at odd positions : ");
    printOddPositions(a, n);
    return 0;
}
