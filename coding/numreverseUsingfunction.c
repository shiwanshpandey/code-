#include<stdio.h>
int reverse(int n)
{
    int rev = 0;
    while(n>0)
    {
        int num = n % 10;
        rev = (rev*10) + num;
        n= n/10;
    }
    return rev;
}
int main()
{
    int n1,result;
    printf("Enter a number: ");
    scanf("%d",&n1);
    result = reverse(n1);
    printf("Reverse of entered number is %d: ",result);
    return 0;
}