#include<stdio.h>
#include<conio.h>
int a[50],i,j,n,key,t;
printf("Enter the size of array");
scanf("%d",&n);
printf("Enter the array elements");
for(i=0;<n;i++)
scanf("%d",&a[i]);
for(i=1;i<n;i++)
{
	t=t+3;
	key=a[i];
	t=t+1
	j=i-1;
	t=t+2
	while(j>=0 && key<a[j])
	{
	 t=t+3;
	 a[j+1]=a[j];
	 t=t+2;
	 j=j-1;
	 t=t+1;
	 }
	 a[j+1]=key;
	 t=t+2;
}
printf("The sorted array is ");
for(i=0;i<n;i++)
printf("%d",a[i]);
printf("total time is %d",t);
getch();
}
