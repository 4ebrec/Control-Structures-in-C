#include <stdio.h>

int fibonacci(int n);

int main() {
    int n;
    char c;

    if (scanf("%d%c", &n, &c) != 2 || c != '\n' || n <= 0) {
        printf("n/a");
    } else {
        printf("%d", fibonacci(n));
    }

    return 0;
}

int fibonacci(int n) {
    int res;

    if (n == 1 || n == 2) {
        res = 1;
    } else {
        res = fibonacci(n - 1) + fibonacci(n - 2);
    }

    return res;
}