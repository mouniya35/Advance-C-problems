//A14 - WAP to get 'n' bits of a given numberVirtual programming lab


#include <stdio.h>

int bit_change(int num1,int n,int num2)
{
    return((~((1<<n)-1)&num1)|(((1<<n)-1)&num2));
}

int main()
{
    int num1=10;
    int n=3;
    int num2=12;
    int result=bit_change(num1,n,num2);
    printf("%d",result);
    
}