#include<stdio.h>
int a=0;
void add()
{
    a=a+1;
    printf("%d\n",a);
}
int main()
{
    add();
    add();
    add();
    return 0;
}
