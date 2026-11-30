#include<stdio.h>
int main()
{
    int a,b;
    printf("enter two digits a and b:");
    scanf("%d %d" , &a , &b);
if(a>b)
{
    printf("a is larger");
} 
else
{
    printf("b is larger");
}
    
    return 0;
}