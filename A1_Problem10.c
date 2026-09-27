//Median of two array

#include<stdio.h>
void fun(int a,int b)
{
    int c=(a+b)/2;
    printf("%d",c);
}
int main()
{
    int n,m,mid1,mid2,ind1,ind2;
    int a[]={1,2,3,4,5,6};
    int b[]={6,7,8,9,10};
    n=(sizeof(a)/sizeof(a[0]));
    m=(sizeof(b)/sizeof(b[0]));
    ind1=n/2;
    if(n%2!=0)
    {
        mid1=a[ind1];
    }
    else
    {
        mid1=(a[ind1]+a[ind1-1])/2;
        printf("%d\n",mid1);
    }
    ind2=m/2;
    if(m%2!=0)
    {
        mid2=b[ind2];
    }
    else
    {
        mid2=(b[ind2]+b[ind2-1])/2;
    }
    printf("%d",(mid1+mid2)/2);
}