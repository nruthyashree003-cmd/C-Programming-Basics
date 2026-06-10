#include<stdio.h>
#include<conio.h>
int factorial(int n)
{
if(n==0)
{
return 1;
}
return n*factorial(n-1);
}
void main()
{
int n;
clrscr();
printf("enter a number");
scanf("%d",&n);
printf("factorial of %d is %d",n,factorial(n));
getch();
}
