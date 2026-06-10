#include<stdio.h>
#include<conio.h>
int fib(int n)
{
if(n==0 || n==1)
{
return 1;
}
else
{
return fib(n-1)+fib(n-2);
}
}
void main()
{
int n;
clrscr();
printf("enter a number");
scanf("%d",&n);
printf("fibonaci of %d is %d",n,fib(n));
getch();
}
