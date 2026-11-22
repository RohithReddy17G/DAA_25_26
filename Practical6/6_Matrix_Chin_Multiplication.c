
#include <stdio.h>

void matrixChainOrder(int d[], int n) {
    int c[n][n];

    for (int i = 1; i < n; i++) {
        c[i][i] = 0;
    }

    for (int L = 2; L < n; L++) {
        for (int i = 1; i <= n - L; i++) {
            int j = i + L - 1;
            c[i][j] = 999999;

            for (int k = i; k < j; k++) {
                int cost = c[i][k] + c[k + 1][j] + d[i - 1] * d[k] * d[j];
                if (cost < c[i][j]) {
                    c[i][j] = cost;
                }
            }
        }
    }

    printf("Minimum scalar multiplications required: %d\n", c[1][n - 1]);
}

int main() {
    int num_matrices;
    printf("Enter number of matrices: ");
    scanf("%d", &num_matrices);

    int n = num_matrices + 1;
    int d[n];

    printf("Enter %d dimensions:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &d[i]);
    }

    matrixChainOrder(d, n);

    return 0;
}
