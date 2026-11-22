
#include <stdio.h>

int min(int a, int b) {
    return (a < b) ? a : b;
}

int main() {
    int n, N;

    printf("Enter number of coin denominations: ");
    scanf("%d", &n);

    int d[n + 1];
    printf("Enter %d coin denominations:\n", n);
    for (int i = 1; i <= n; i++) {
        printf("d[%d]: ", i);
        scanf("%d", &d[i]);
    }

    printf("Enter target amount: ");
    scanf("%d", &N);

    int c[n + 1][N + 1];

    for (int i = 0; i <= n; i++) {
        c[i][0] = 0;
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= N; j++) {
            if (j < d[i]) {
                c[i][j] = c[i - 1][j];
            }
            else if (i == 1) {
                c[i][j] = 1 + c[1][j - d[i]];
            }
            else {
                c[i][j] = min(c[i - 1][j], 1 + c[i][j - d[i]]);
            }
        }
    }

    printf("\n== DP TABLE ==\n");
    printf("i\\j\t");
    for (int j = 0; j <= N; j++) {
        printf("%d\t", j);
    }
    printf("\n--\n");

    for (int i = 1; i <= n; i++) {
        printf("d%d=%d\t", i, d[i]);
        for (int j = 0; j <= N; j++) {
            printf("%d\t", c[i][j]);
        }
        printf("\n");
    }

    printf("\nMinimum coins required for amount %d = %d\n", N, c[n][N]);

    return 0;
}
