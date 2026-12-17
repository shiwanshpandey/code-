#include<stdio.h>
//when the digits of number is reversed and stiil the original number got then it is palindromic number
int reverse(int num)
{
    int rev=0;
    while(num>0)
    {
        int n = num%10;
        rev = (rev*10)+n;
        num=num/10;
    }
    return rev;
}
int main()
{
    int n1,result;
    printf("Enter a number: ");
    scanf("%d",&n1);
    result=reverse(n1);
    printf("Reverse of entered number is %d: ", result);
    if(result==n1)
    {
        printf("Entered number is PALINDROMIC NUMBER");
    }
    else
    {
        printf("Entered number is not PALINDROMIC NUMBER");
    }
    return 0;
}