#include<stdio.h>
int main()
{
    int arr[20], i, j, k, size;
    printf ("Enter number of elements to enter in the array:");
    scanf (" %d", &size);
    printf ("Enter %d elements into the array:", size);
    for ( i = 0; i < size; i++)
    {
        scanf (" %d", &arr[i]);
    }
    for ( i = 0; i < size; i ++)
    {
        for ( j = i + 1; j < size; j++)
        {
            if ( arr[i] == arr[j])
            {
                for ( k = j; k < size - 1; k++)
                {
                    arr[k] = arr [k + 1];
                }
                size--;
                j--;
            }
        }
    }
    printf ("Array elements after deletion of the duplicate elements: ");
    for(i = 0;i<size;i++)
    {
        printf("%d\t", arr[i]);
    }
    return 0;
}