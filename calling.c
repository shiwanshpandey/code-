#include<stdio.h>
void add(int n)
{
    n=n+10;
    printf("%d\n",n);
}
//HERE n IS A LOCAL VARIABLE TO THE FUNCTIO add() AND IT IS NOT AFFECTING THE VALUE OF a IN main() FUNCTION.
int main()
{
    int a=10;
    add(a);
    printf("INSIDE MAIN a=%d\n",a);
    return 0;
}