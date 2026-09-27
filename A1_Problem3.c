//Negative Fibonacci

#include<stdio.h>
int main()
{
    int n;
    printf("Enter number\n");
    scanf("%d",&n);
    
    int a=0;
    int b=1;
    int c=0;
    
    while(c>=n && c<=-n)
    {
        printf(" %d ",c);
        a=b;
        b=c;
        c=a-b;
    }
    return 0;
}