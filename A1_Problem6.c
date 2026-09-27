// x-format 

#include <stdio.h>

int main() {
    int n;
    int i,j;
    printf("Enter the values:");
    scanf("%d",&n);
    int start=1;
    int end=n;
    for(i=1;i<n+1;i++)
    {
        for(j=1;j<n+1;j++)
        {
            if(j==start || j==end)
            {
                printf("%d",j);
            }
            else
            {
                printf(" ");
            }
        }
        printf("\n");
        start=start+1;
        end=end-1;
    }
}