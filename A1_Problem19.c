//Fibonacci series

#include <stdio.h>

int fib(int a,int b,int n)
{
    int temp=0;
    for(int i=0;i<n;i++)
    {
        temp=a+b;
        a=b;
        b=temp;
    }
    return temp;
    
}

int main()
{
    int a=0;
    int b=1;
    int n=6;
    int result=fib(a,b,n);
    printf("%d",result);
}