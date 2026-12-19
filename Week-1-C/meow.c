#include <stdio.h>
#include<stdbool.h>
int main(void)
{
    int n;
   while (true)
   {
    printf("What's n\n");
    scanf("%i",&n);
    if (n<0)
    {
        continue;
    }
    else{
        break;
    }
   }
    for (int i=0;i<n;i++)
    {
      printf("Meow\n");  
}
}
