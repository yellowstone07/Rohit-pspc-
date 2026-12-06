#include <stdio.h>

int linearSearch(int a[], int n, int key, int i)
{
    if (i == n)
        return -1;
    if (a[i] == key)
        return i;
    return linearSearch(a, n, key, i + 1);
}

int main()
{
    int a[100], n, i, key, pos;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = linearSearch(a, n, key, 0);
    if (pos == -1)
        printf("%d not found in the array\n", key);
    else
        printf("%d found at position %d (index %d)\n", key, pos + 1, pos);
    return 0;
}
