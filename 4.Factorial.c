#include <stdio.h>
int main()
{
    int n,a,f=1;
    printf("Enter a no. to find its factorial : ");
    scanf("%d",&n);
    while(n>0)
    {
        f = f*n;
        n--;
    }
    printf("Factorial %d",f);
    return 0;
}
    