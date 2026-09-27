//Fibonacci
#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int a=0;
    int b=1;
    int c;
    while(1)
    {
        c=a+b;
        if(c>n)
        {
            break;
        }
        printf(" %d ",c);
        a=b;
        b=c;
    }
}