#include<stdio.h>
#include<conio.h>
void main()
{
int i,n,arr[10];
clrscr();
printf("enter size of array");
scanf("%d",&n);
printf("enter elements of array");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
printf("array is");
for(i=0;i<n;i++)
{
printf("%d",arr[i]);
}
getch();
}
