#include <stdio.h>
#include<string.h>
typedef struct
{
    char name[100];
    char number[20];
}people;
int main(void)
{
    people p[3];
strcpy(p[0].name,"Warisha");
   strcpy(p[0].number,"0302-0440-430");
    strcpy(p[1].name,"Safia");
   strcpy(p[1].number,"0304-2834-430");
   strcpy(p[2].name,"Aliya");
   strcpy(p[2].number,"0303-3333-930");
   char s[100];
   scanf ("%99s",s);
   int length=3;
   for (int i=0;i<length;i++){
   if (strcmp(p[i].name,s)==0)
   {
    printf ("%s is found%s",p[i].name,p[i].number);
    return 0;
   }
   }
   
    printf ("Not found");
}
