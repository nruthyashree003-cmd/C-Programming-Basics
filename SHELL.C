#include<stdio.h>
#include<conio.h>
void main(){
int n,i,j,gap,t=0,a[50],key;
clrscr();
printf("enter size of array");
scanf("%d",&n);
printf("enter array elemnts");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(gap=n/2;gap>0;gap/=2)
{
t=t+5;
for(i=gap;i<n;i++)
{
t=t+3;
key=a[i];
t=t+1;
for(j=i;j>=gap && a[j-gap]>key;j=j-gap)
{
t=t+8;
a[j]=a[j-gap];
t=t+2;
}
a[j]=key;
t=t+1;
}
}
printf("sorted array");
for(i=0;i<n;i++)
printf("%d ",a[i] );
printf("\n total time %d",t);
getch();
}