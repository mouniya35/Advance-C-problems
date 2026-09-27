// Finding The First day of the year
#include <stdio.h>

int main() {
   int S,N;
   int sum=0;
   printf("Enter Starting Day:");
   scanf("%d",&S);
   printf("Enter nth Day:");
   scanf("%d",&N);
   sum=S+N;
   while(sum>7)
   {
      sum=sum-7;
   }
   switch(sum)
   {
       case 1:
        printf("Sunday");
        break;
        
       case 2:
        printf("Monday");
        break;
        
       case 3:
        printf("Tuesday");
        break;
        
       case 4:
        printf("wednesday");
        break;
        
       case 5:
        printf("Thursday");
        break;
        
       case 6:
        printf("Friday");
        break;
        
       case 7:
        printf("Saturday");
        break;
   }
}