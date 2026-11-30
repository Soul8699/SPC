#include<stdio.h>
int calculateBill(int a)
{
    float bill=0;
    if(a<=100)
    {
        bill=a*2;
    }
    else if(a<=200)
    {
        bill=200+(a-100)*3;
    }
    else if(a<=300)
    {
        bill=500+(a-200)*5;
    }
    else
    {
        bill=1000+(a-300)*7;
    }
    return bill;
}
int main()
{
    int units;
    float bill;
    printf("Enter the no. of units : ");
    scanf("%d",&units);
    bill=calculateBill(units);
    printf("Electricity Bill : %.2f",bill);
    return 0;
}
