#include <stdio.h>
#include<string.h>
int main(int argc,char*argv[])
{
    if (argc!=2){
    printf("Missing command line arguments");
    return 1;
    }
    else
    {
    printf ("No argument misses,%s",argv[1]);
    return 0;
    }
}

