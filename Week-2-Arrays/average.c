#include <stdio.h>
int main(void)
{
   int scores [3];
    for (int i=0;i<3;i++)
    {
        scanf("%i",&scores[i]);
    }
    printf("Average:%f",(scores[0]+scores[1]+scores[2])/3.0);

}
