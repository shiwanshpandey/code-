#include<stdio.h>
int sumArray(int arr[],int n)
{
    int i,sum=0;
    for(i=0;i<n;i++)
    {
        sum=sum+arr[i];
    }
    return sum;
}
int main()
{
    int marks[5]={78,65,90,55,82};
    int total= sumArray(marks,5);
    printf("Total %d\n",total);
    printf("Average %d\n", total/5);
    return 0;
}