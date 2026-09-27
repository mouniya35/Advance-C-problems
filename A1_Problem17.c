//second largest number

#include <stdio.h>

int secondLargest(int *arr, int n)
{
    int largest, second;
    int skip1;

    // Find largest
    largest = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    // Find index of largest
    skip1 = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == largest)
        {
            skip1 = i;
            break;
        }
    }

    // Find second largest
    second = arr[0];

    for (int i = 0; i < n; i++)
    {
        if (i == skip1)
            continue;

        if (arr[i] > second)
        {
            second = arr[i];
        }
    }

    return second;
}

int main()
{
    int arr[] = {10, 50, 30, 80, 60};
    int n = 5;

    printf("2nd largest = %d\n", secondLargest(arr, n));

    return 0;
}