
#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int knapSack(int m, int wt[], int p[], int n, int *totalWeight) {
    int K[n + 1][m + 1];

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= m; w++) {

            if (i == 0 || w == 0) {
                K[i][w] = 0;
            }
            else if (wt[i - 1] <= w) {
                int include = p[i - 1] + K[i - 1][w - wt[i - 1]];
                int exclude = K[i - 1][w];
                K[i][w] = max(include, exclude);
            }
            else {
                K[i][w] = K[i - 1][w];
            }
        }
    }

    int w = m;
    *totalWeight = 0;

    for (int i = n; i > 0; i--) {
        if (K[i][w] != K[i - 1][w]) {
            *totalWeight += wt[i - 1];
            w = w - wt[i - 1];
        }
    }

    return K[n][m];
}

int main() {
    int n, m;

    printf("Enter number of objects (n): ");
    scanf("%d", &n);

    printf("Enter total weight capacity (m): ");
    scanf("%d", &m);

    int wt[n];
    int p[n];

    printf("Enter weights of the %d objects:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &wt[i]);
    }

    printf("Enter profits of the %d objects:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &p[i]);
    }

    int totalWeight;

    int maxProfit = knapSack(m, wt, p, n, &totalWeight);

    printf("Maximum Profit in Knapsack = %d\n", maxProfit);
    printf("Total Weight of Selected Objects = %d\n", totalWeight);

    return 0;
}
