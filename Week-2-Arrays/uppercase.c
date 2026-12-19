#include <stdio.h>
#include<ctype.h>
#include<string.h>
int main(void)
{
char s[100];
    scanf("Before   ");
fgets(s,sizeof(s),stdin);
    printf("After  ");
    for (int i=0,n=strlen(s);i<n;i++){
    if (islower(s[i]))
    {
        printf ("%c",toupper(s[i]));

    }
    else
    {
    printf ("%c",s[i]);
    }
}
}
//method 2
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    scanf("%99s", s);

    int n = strlen(s);

    for (int i = 0; i < n; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            printf("%c", s[i] - 32);
        }
        else
        {
            printf("%c", s[i]);
        }
    }

    return 0;
}
