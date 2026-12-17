#include<stdio.h>
int main()
{
    int num;
    int r;
    int rev = 0;
    printf("Enter a three digit number: ");
    scanf("%d",&num);
    r=num%10;
    rev=(rev*10)+r;
    num=num/10;

    r=num%10;
    rev=(rev*10)+r;
    num=num/10;

    r=num%10;
    rev=(rev*10)+r;
    printf("Reverse of entered number is %d: ",rev);
    return 0;
}