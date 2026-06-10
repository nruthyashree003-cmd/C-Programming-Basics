#include<stdio.h>
#include<conio.h>
void main(){
int min=0,max=0;
int t=0,n,i,a[20];
clrscr();
printf("enter an array size");
scanf("%d", &n);
printf("enter array elements");
for(i=0;i<n;i++)
//scanf("%d",&a[i]);
a[i]=rand()%1000;
for(i=0;i<n;i++)
printf(" %d",a[i]);
for(i=0;i<=n-1;i++)
{
t=t+3;
if(a[i]<a[min])
{
t=t+1;
min=i;
t=t+1;
}
if(a[i]>a[max])
{
t=t+1;
max=i;
t=t+1;
}
}
printf("\n min=%d ,max=%d",min,max);
printf("\n time taken %d",t);
getch();
}

/*enter an array size10
enter array elements10 20 30 40 50 60 70 80 90 100
min=0 ,max=9time taken 48 */

                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                
                                                                                


