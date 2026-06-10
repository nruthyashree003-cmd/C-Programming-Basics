#include <stdio.h>
#include <conio.h>  
#include <stdlib.h> 

#define MAX 20

int main() {
    int n, i, j;
    float weight[MAX], value[MAX], ratio[MAX];
    float capacity, totalValue = 0.0, temp;

    clrscr(); 

    printf("Enter number of items: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX) {
        printf("Invalid number of items.\n");
        getch();
        return 1;
    }

    printf("Enter capacity of knapsack: ");
    if (scanf("%f", &capacity) != 1 || capacity <= 0) {
        printf("Invalid capacity.\n");
        getch();
        return 1;
    }

    
    for (i = 0; i < n; i++) {
        printf("Enter weight and value of item %d: ", i + 1);
        if (scanf("%f %f", &weight[i], &value[i]) != 2 || weight[i] <= 0 || value[i] < 0) {
            printf("Invalid input.\n");
            getch();
            return 1;
        }
        ratio[i] = value[i] / weight[i]; 
    }

  
    for (i = 0; i < n - 1; i++) {
        for (j = i + 1; j < n; j++) {
            if (ratio[i] < ratio[j]) {
                // Swap ratio
                temp = ratio[i];
                ratio[i] = ratio[j];
                ratio[j] = temp;
                // Swap weight
                temp = weight[i];
                weight[i] = weight[j];
                weight[j] = temp;
                // Swap value
                temp = value[i];
                value[i] = value[j];
                value[j] = temp;
            }
        }
    }

   
    for (i = 0; i < n; i++) {
        if (capacity >= weight[i]) {
            // Take whole item
            totalValue += value[i];
            capacity -= weight[i];
        } else {
            // Take fraction of item
            totalValue += ratio[i] * capacity;
            capacity = 0;
            break;
        }
    }

    printf("\nMaximum value in knapsack = %.2f\n", totalValue);

    getch(); 
    return 0;
}
