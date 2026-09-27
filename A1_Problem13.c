//WAP to get 'n' bits of a given numberVirtual programming lab


#include <stdio.h>

int position(int num,int start,int n)
{
    return(((((1<<n)-1)<<start)&num)>>start);
}
int main()
{
    int num=12;
    int n=3;
    int pos=4;
    int end=pos;
    int start=(end-n+1);
    int result=position(num,start,n);
    printf("%d",result);
}