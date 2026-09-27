// format
1 2 3 4
5     6
7 8
9

#include <stdio.h>

int main() {
    int n,i,j;
    printf("Enter n value:");
    scanf("%d",&n);
    int count=0;
    int start=1;
    int end=n;
    for(i=0;i<n;i++)
    {
        for(j=1;j<=n;j++)
        {
            count=count+1;
            if(i>0)
            {
            if(j==start || j==end)
            {
                printf("%d",count);
            }
            else
            {
                count=count-1;
                printf(" ");
            }
            }
            else
            {
                printf("%d",count);
            }
        }
        end=end-1;
        printf("\n");
    }
}