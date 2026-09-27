//Finding Third largest number

#include <stdio.h>

int thirdLargest(int *arr, int n)
{
    int largest, index;
    int skip1 = 0, skip2 = 0;

    // Find 1st largest
    largest = arr[0];
    index = 0;

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
            index = i;
        }
    }

    skip1 = skip1+index;

    // Find 2nd largest
    largest = arr[0];
    index = 0;

    for (int i = 0; i < n; i++)
    {
        if (i == skip1)
            continue;

        if (arr[i] > largest)
        {
            largest = arr[i];
            index = i;
        }
    }

    skip2 = skip2+index;

    // Find 3rd largest
    largest = arr[0];
    index = 0;

    for (int i = 0; i < n; i++)
    {
        if (i == skip1 || i == skip2)
            continue;

        if (arr[i] > largest)
        {
            largest = arr[i];
            index = i;
        }
    }

    return largest;
}

int main()
{
    int arr[] = {10, 50, 30, 80, 60};
    int n = 5;

    int result = thirdLargest(arr, n);

    printf("3rd largest element = %d\n", result);

    return 0;
}