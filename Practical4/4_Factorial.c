
#include <stdio.h>

int factIter(int n) {
    int iter = 1;
    for (int i = 1; i <= n; i++) {
        iter = iter * i;
    }
    return iter;
}

int factRec(int n) {
    if (n <= 1) return 1;
    else {

   
     return n * factRec(n - 1);
}}

int main() {
   printf("Enter a number: ");
    int n;
    scanf("%d", &n);
    printf("Iterative: %d\n", factIter(n));
    printf("Recursive: %d\n", factRec(n));
    return 0;
}
