//Perfect Number

#include<stdio.h>
int main()
{
    int n;
    int i;
    scanf("%d",&n);
    int count=0;
    for(i=1;i<n;i++)
    {
        if(n%i==0)
        {
            printf(" %d ",i);
            count=count+i;
        }
    }
    if(count==n)
    {
        printf("\nperfect number");
    }
    else
    {
        printf("\nNot perfect number");
    }
}