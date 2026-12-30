#include<stdio.h>
int main()
{
    //differnt methods of declearing a string
    char name1[20]="SHIWANSH PANDEY";
    printf("%s\n",name1);
    
    char name2[]="SHIWANSH PANDEY";
    printf("%s\n",name2);

    char name3[20]={'S','H','I','W','A','N','S','H',' ','P','A','N','D','E','Y','\0'};
    printf("%s\n",name3);

    return 0;
}