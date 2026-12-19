#include <stdio.h>
float average(int length,int numbers[])
{
    int sum=0;
    for (int i=0;i<length;i++)
    {
        sum=sum+numbers[i];
    }
   return (float) sum/length;
}
int main(void){
const int N=3;
int scores[N];
for (int i=0;i<N;i++)
{
  scanf("%i",&scores[i]) ;
}
 printf("Average.%2f",average (N,scores));
}
