#include<stdio.h>
void calculateAndPrintSales(float sales[],int days)
{
 float total=0, average;
 for(int i=0;i<days;i++)
 {
    total = total+sales[i];
 }
 average=total/days;
 printf("====WEEKLY CANTEEN SALES SUMMAARY====\n");
 printf("TOTAL WEEKLY SALES : Rs. %f\n", total);
 printf("DAILY AVERAGE      : Rs. %f\n", average);
}
int main()
{
const int DAYS=7;
float sales[7];
char *dayNames[7] ={"MONDAY","TUESDAY","WEDNESDAY","THURSDAY","FRIDAY","SATURDAY","SUNDAY"};
printf("---ENTER WEEKLY CANTEEN SALES---");
for(int i=0;i<DAYS;i++)
{
    printf("ENTER SALES FOR %s (in Rs.): ",dayNames[i]);
    scanf("%f",&sales[i]);
}
calculateAndPrintSales(sales,DAYS);
return 0;
}
