
#include <stdio.h>

void heapify(int arr[], int n, int i) {
    int large = i;
    int j = 2 * i + 1; 
    int k = 2 * i + 2; 

    if (j < n && arr[j] > arr[large]) {
        large = j;
    }

    if (k < n && arr[k] > arr[large]) {
        large = k;
    }

    if (large != i) {
        int temp = arr[i];
        arr[i] = arr[large];
        arr[large] = temp;

        heapify(arr, n, large);
    }
}

void heapSort(int arr[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(arr, n, i);
    }
    for (int i = n - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapify(arr, i, 0);
    }
}

int main() {
    int n;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d numbers:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    heapSort(arr, n);

    printf("\nSorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
