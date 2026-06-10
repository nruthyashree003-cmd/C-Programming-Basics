#include<stdio.h>
#include<conio.h>
int min.max;
void min_max(int a[],int l,int h)
{
int mid;
if(l==h)
{
if(a[l]<min)min=a[l];
if(a[l]>max)max=a[l];
return;
}
if(h==l+1)
{
if(a[l]<a[h])
{
if(a[l]<min)min=a[l];
if(a[l]>max)max=a[h];
}
else
{
if(a[h]<min)min=a[h];
if(a[l]>max)max=a[l];
min=a[l];
max=a[l];
else if(l+1=h)
{
if(a[l]<a[h])
{
min=a[l];
max=a[l];
}
else
{
min=a[h];
max=a[l];
}
}
else
{
m=l+h/2;
l=min_max(a,l,m);
h=min_max(a,m+1,h);
return ;
}
}

void main()
{
