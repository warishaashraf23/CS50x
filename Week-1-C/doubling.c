#include<stdio.h>
#include<stdbool.h>
int main(void)
{
    int dollars=1;
    while (true){
        char c;
    printf("What's dollars?\n");
    scanf(" %c",&c);
    if (c=='y')
    {
        dollars=dollars*2;
        printf ("dollars%i\n",dollars);
    }
    else 
    {
        break;
    }
    }
   }
    
