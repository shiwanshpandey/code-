#include<stdio.h>
int prime(int num)
{
    if(num<=1)
    {
        return 0;//BECAUSE 0 , 1, NEGATIVE NUMBERS ARE NOT A PRIME NUMBERS
    }
    for(int i=2;i<=num/i;i++)
    {
        if(num%i==0)
        {
            return 0;//FOUND A DIVISOR SO ITS NOT A PRIME NUMBER
        }

    }
    return 1;//NO DIVISORS FOUND, SO IT'S A PRIME NUMBER
}
int main()
{
    int n;
    printf("ENTER A POSITIVE NUMBER: ");
    scanf("%d",&n);

    if(prime(n))
    {
        printf("%d IS A PRIME NUMBER\n",n);
    }
    else
    {
        printf("%d IS NOT A PRIME NUMBER\n",n);
    }
    return 0;
}

