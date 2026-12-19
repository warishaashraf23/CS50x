#include <stdio.h>
#include <string.h>
int main(void)
{
    char *string[]={"hello","world","good","morning"};
    char s[20];
    int count=4;
printf ("Give value of input",s);
scanf ("%19s",&s);
for (int i=0;i<count;i++)
{
    if (strcmp(string [i],s)==0)
    {
        printf ("Found");
      return 0;
    }
else 
{
    printf ("Not found");
    return 1;
}
}
}
