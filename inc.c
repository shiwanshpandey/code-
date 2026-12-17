#include<stdio.h>
int a=0;
void add()
{
    a=a+1;
}
int main()
{
    add();
    add();
    add();
    printf("%d\n",a);
}