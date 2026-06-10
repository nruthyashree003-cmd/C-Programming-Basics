#include<stdio.h>
#include<conio.h>
void main(){
int a[100],i,j,n;
printf("Enter the array size ");
scanf("%d",&n);
printf("Enter the elements");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(i=0;i<n;i++)
{
  min=i;
  for(j=i+1;j<n;j++)
  {
	if(a[j]<a[min])
	 {
		min=j;
	 }
  }
  if(min!=i)
  {
	temp=a[i];
	a[i]=a[min];
	a[min]=temp;
  }
}
printf("sorted array");
for(i=0;i<n;i++)
printf("%d",a[i])