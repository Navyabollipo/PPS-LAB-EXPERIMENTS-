#include <stdio.h>
int main()
{
    int arr[20], i, x, n, temp;
    printf("How many elements ? ");
    scanf("%d", &n);
    printf("Enter %d array elements:", n);
    for(i=0; i<n; ++i)
        scanf("%d", &arr[i]);
    for(int i = 0; i<n/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n-i-1];
        arr[n-i-1] = temp;
    }
    for(int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}