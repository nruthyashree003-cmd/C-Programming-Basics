#include<stdio.h>
#include<conio.h>
void main(){
int n,i,j,a[20],cur_sum,max_sum;
clrscr();
printf("Enter array size");
scanf("%d",&n);
printf("Enter array elements");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
cur_sum=0;
for(j=i;j<n;j++)
{
cur_sum=cur_sum+a[j];
}
if(cur_sum>max_sum)
{
max_sum=cur_sum;
}
}
printf("the maximum subarray sum is %d",max_sum);
getch();
}
