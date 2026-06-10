#include <stdio.h>
#include <conio.h>
#define MAX 30

struct Edge {
int u, v, w;
};

int parent[MAX];
int find(int i) {
while (parent[i])
i = parent[i];
return i;
}

int uni(int i, int j) {
if (i != j) {
parent[j] = i;
return 1;
}
return 0;
}
void main() {
struct Edge edges[MAX];
int cost[MAX][MAX], n, i, j, k = 0, e = 1, mincost = 0;
clrscr();
printf("Enter number of vertices: ");
scanf("%d", &n);
printf("Enter adjacency matrix:\n");
for (i = 1; i <= n; i++) {
for (j = 1; j <= n; j++) {
scanf("%d", &cost[i][j]);
if (cost[i][j] == 0)
cost[i][j] = 999;
if (i < j && cost[i][j] != 999) {
edges[k].u = i;
edges[k].v = j;
edges[k].w = cost[i][j];
k++;
}
}
}
for (i = 0; i < k - 1; i++) {
for (j = i + 1; j < k; j++) {
if (edges[i].w > edges[j].w) {
struct Edge temp = edges[i];
edges[i] = edges[j];
edges[j] = temp;
}
}
}
for (i = 0; i < k && e < n; i++) {
int u = find(edges[i].u);
int v = find(edges[i].v);
if (uni(u, v)) {
printf("%d edge (%d,%d) = %d\n", e++, edges[i].u, edges[i].v, edges[i].w);
mincost += edges[i].w;
}
}
printf("Minimum cost = %d\n", mincost);
getch();
}
