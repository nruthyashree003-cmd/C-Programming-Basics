#include <stdio.h>
#include <conio.h>
void main() {
int temp,n, i, j, maxDeadline = 0, totalProfit=0,job[20],deadline[20],profit[20],slot[20];
clrscr();
printf("Enter number of jobs: ");
scanf("%d", &n);
for(i = 0; i < n; i++) {
printf("Enter job id, deadline, profit for job %d: ", i+1);
scanf("%d %d %d", &job[i], &deadline[i], &profit[i]);
if(deadline[i] > maxDeadline)
maxDeadline = deadline[i];
}
for(i = 0; i < maxDeadline; i++)
slot[i] = -1;
for(i = 0; i < n-1; i++) {
for(j = i+1; j < n; j++) {
if(profit[i] < profit[j]) {
temp = profit[i];
profit[i] = profit[j];
profit[j] = temp;
temp = deadline[i];
deadline[i] = deadline[j];
deadline[j] = temp;
temp = job[i];
job[i] = job[j];
job[j] = temp;
}
}
}
for(i = 0; i < n; i++) {
for(j = deadline[i]-1; j >= 0; j--) {
if(slot[j] == -1) {
slot[j] = job[i];
totalProfit += profit[i];
break;
}
}
}
printf("Selected jobs: ");
for(i = 0; i < maxDeadline; i++) {
if(slot[i] != -1)
printf("%d ", slot[i]);
}
printf("\nTotal Profit = %d", totalProfit);
getch();
}
