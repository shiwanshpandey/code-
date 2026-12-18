#include<stdio.h>
void normalCounter()
{
    int n=0;
    n++;
    printf("%d\n",n);
}
void staticCounter()
{
    static int s=0;
    s++;
     printf("%d\n",s);
}
int main()
{
    normalCounter();
    normalCounter();
    normalCounter();
    staticCounter();
    staticCounter();
    staticCounter();
    return 0;
}