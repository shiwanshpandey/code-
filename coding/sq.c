#include<stdio.h>
void sq(int a)
{
    int result = a*a;
    printf("d",result);
}
int main()
{
    int a;
    printf("enter a number: ");
    scanf("d",&a);
    printf("Entered number is: %d\n",a);
    sq(a);
    return 0;
}