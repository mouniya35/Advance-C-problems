//AP,GP and HP

#include<stdio.h>
int main()
{
    int A;
    scanf("%d",&A);
    int R;
    scanf("%d",&R);
    int N;
    scanf("%d",&N);
    int i;
    int AP=A,GP=A;
    float HP=A;
    int a[N];
    printf("The AP:");
    for(i=0;i<N;i++)
    {
        a[i]=AP;
        AP=AP+R;
        printf(" %d ",a[i]);
    }
    printf("\n");
    printf("The GP:");
    printf(" %d ",A);
    for(i=0;i<N-1;i++)
    {
        GP=GP*R;
        printf(" %d ",GP);
    }
    printf("\n");
    printf("The HP:");
    for(i=0;i<N;i++)
    {
        HP=1.0/a[i];
        printf(" %f ",HP);
    }
    
}