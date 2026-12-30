#include<stdio.h>
#include<string.h>
#include<ctype.h>


int main()
{
    //declear a string
    char name[] = "SHIWANSH";
    printf("%s",name);

    //for length of string
    int l=strlen(name);
    printf("STRING LENGTH IS: %d\n",l);

    //for copy a string
    char n[20];
    strcpy(n,name);
    printf("%s\n",n);

    //for adding two strings
    strcat(n,name);
    printf("%s\n",n);

    //for compare two strings
    int result=strcmp(n,name);
    printf("%d\n",result);

    //to check wheather a string is in upper case or in lower case
    int r=isupper(name[4]);
    printf("%d\n",r);
    int r2=islower(name[3]);
    printf("%d\n",r2);

    //to change is upper or lower case
    isupper(name[5]);
    printf("%c\n",name[5]);
    islower(name[6]);
    printf("%c\n",name[6]);

    return 0;
}