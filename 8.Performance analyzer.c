#include<stdio.h>
int calculateTotal(int a , int b , int c)
{
    return a+b+c;
}
float calculateAverage(int a , int b , int c)
{
    return ((a+b+c)/300.0)*100;
}
char calculateGrade(float avg)
{
    if(avg>=90)
    return 'A';
    else if(avg>=75)
    return 'B';
    else if(avg>=60)
    return 'C';
    else if(avg>=40)
    return 'D';
    else
    return 'F';
}
int main()
{
    int total,m1,m2,m3;
    float average;;
    char grade;
    printf("Enter marks in three subjects : ");
    scanf("%d%d%d",&m1,&m2,&m3);
    total=calculateTotal(m1,m2,m3);
    average=calculateAverage(m1,m2,m3);
    grade=calculateGrade(average);
    printf("Total Marks = %d\n",total);
    printf("Average = %.2f\n",average);
    printf("Grade = %c\n",grade);
  
}