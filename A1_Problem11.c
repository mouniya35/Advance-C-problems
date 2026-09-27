//WAP to get 'n' bits of a given numberVirtual programming lab


#include <stdio.h>

int bit_task(int n,int numb)
{
    return(numb&((1<<n)-1));
}

int main()
{
    int numb=22;
    int n=3;
    int result=bit_task(n,numb);
    printf("%d",result);
    
}