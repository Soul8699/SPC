#include<stdio.h>
int main()
{
    int a,b,c,d;
    printf("enter your numbers out of 100:");
    scanf("%d %d %d %d" , &a , &b , &c , &d);
    int result = (((a+b+c+d)/400)*100);
if(result<40)
{
    printf("Fail");
}
else
{
    printf("Pass");
}
    return 0;
}