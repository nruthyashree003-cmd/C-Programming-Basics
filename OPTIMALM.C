#include <stdio.h>
#include <conio.h>
void main() {
int n, i, j, temp, totalCost = 0,files[20],first,second,mergeCost;
clrscr();
printf("Enter number of files: ");
scanf("%d", &n);
printf("Enter sizes of %d files: ", n);
for(i = 0; i < n; i++) {
scanf("%d", &files[i]);
}
for(i = 0; i < n-1; i++) {
for(j = i+1; j < n; j++) {
if(files[i] > files[j]) {
temp = files[i];
files[i] = files[j];
files[j] = temp;
}
}
}
while(n > 1) {
first = files[0];
second = files[1];
mergeCost = first + second;
totalCost += mergeCost;
for(i = 2; i < n; i++) {
files[i-2] = files[i];
}
n = n - 1;
files[n-1] = mergeCost;
for(i = 0; i < n-1; i++) {
for(j = i+1; j < n; j++) {
if(files[i] > files[j]) {
temp = files[i];
files[i] = files[j];
files[j] = temp;
}
}
}
}
printf("Optimal merge cost = %d", totalCost);
getch();
}
