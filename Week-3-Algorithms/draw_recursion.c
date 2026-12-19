#include <stdio.h>
void draw (int n);
int main(void)
{
    int n;
 printf ("Give value of n");
if(scanf ("%d",&n) !=1)
 {
    return 1;
 }
 if (n==0)
 {
    return 0;
 }
 draw(n);
    return 0;
}
 void draw (int n)
  {
    if (n<=0)
    {
    return ;
    }
 draw (n-1);
for (int i=0;i<n;i++)
{
    printf ("#");
}
printf("\n");
  }
