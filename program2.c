// A program to find the factorial of a number
#include<stdio.h>
double factorial(int);
int main()
{
int num;
double fact;
printf("Enter a number :");
scanf("%d",&num);
fact=factorial(num);
printf("Factorial of %d is %lf ",num,fact);
}

double factorial(int n)
{
double res;
if(n==1)
{
return 1;
}
else
{
res=n*factorial(n-1);
}
return res;
}
