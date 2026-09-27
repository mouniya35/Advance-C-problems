//circular_left_shift

#include <stdio.h>

int circular_left_shift(int num,int n)
{
    return (((num >> (8-n)) & ((1<<n)-1)) | (num << n));
}
int main()
{
    int num=255;
    int n=3;
    int result=circular_left_shift(num,n);
    printf("%d",result);
}