#include<stdio.h>
int main (void)
{
   int x,y;
   printf("What x is\n");
   scanf("%i",&x);
    printf ("What y is\n");
     scanf("%i",&y);
if (x<y)
{
    printf("x is smaller than y");
}
  else  if (x>y){
    printf("x is greater than y");
  }
   else   (x==y)
   {
    printf("x is equal to y");
   }
}
