#include <stdio.h>

int binarySearch(int a[], int low, int high, int key)
{
    int mid;
    if (low > high)
        return -1;
    mid = (low + high) / 2;
    if (a[mid] == key)
        return mid;
    else if (key < a[mid])
        return binarySearch(a, low, mid - 1, key);
    else
        return binarySearch(a, mid + 1, high, key);
}

int main()
{
    int a[100], n, i, key, pos;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements in sorted (ascending) order: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);
    pos = binarySearch(a, 0, n - 1, key);
    if (pos == -1)
        printf("%d not found in the array\n", key);
    else
        printf("%d found at position %d (index %d)\n", key, pos + 1, pos);
    return 0;
}
