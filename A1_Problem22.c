//C program to remove duplicate elements from an array

#include <stdio.h>

void duplicate_function(int *ptr, int n)
{
    int b[n];
    int i, j;
    int k = 0;
    int found;

    for(i = 0; i < n; i++)
    {
        found = 0;

        for(j = 0; j < k; j++)
        {
            if(ptr[i] == b[j])
            {
                found = 1;
                break;
            }
        }

        if(found == 0)
        {
            b[k] = ptr[i];
            k++;
        }
    }

    for(i = 0; i < k; i++)
    {
        printf("%d ", b[i]);
    }
}

int main()
{
    int a[5];
    int i;

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &a[i]);
    }

    duplicate_function(a, 5);

    return 0;
}