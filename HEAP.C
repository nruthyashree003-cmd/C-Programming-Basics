#include<stdio.h>
#include<conio.h>
void heapify(int a[],int n,int i)
{
int largest=i;
int l=2*i+1;
int h=2*i+2;
int temp;
if(l<n && a[l]>a[largest])
{
largest=l;
}
if(h<n && a[h]>a[largest])
{
largest=h;
}
if(largest!=i)
{
temp=a[i];
a[i]=a[largest];
a[largest]=temp;
heapify(a,n,largest);
}
}
void heapsort(int a[],int n)
{
int i,temp;
for(i=n/2-1;i>=0;i--)
{
heapify(a,n,i);
}
}

void main()
{
int a[40],n,i;
clrscr();
printf("enter array size");
scanf("%d",&n);
printf("enter elements");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
heapsort(a,n);
printf("sorted array");
for(i=0;i<n;i++)
{
printf(" %d",a[i]);
}
getch();
}