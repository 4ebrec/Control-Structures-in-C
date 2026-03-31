#include <stdio.h>

int ostatok(int a, int b);
int max_devider(int n);
int is_prime(int n);

int main(void) {
    int a;
    char c;

    if (scanf("%d%c", &a, &c) != 2 || c != '\n') {
        printf("n/a");
    } else {
        if (a < 0) {
            a = -a;
        }
        if (a <= 1) {
            printf("n/a");
        } else {
            printf("%d", max_devider(a));
        }
    }

    return 0;
}

int ostatok(int a, int b) {
    int res;
    if (b == 0) {
        res = -1;
    } else {
        res = a;
        while (res >= b) {
            res -= b;
        }
    }
    return res;
}

int is_prime(int n) {
    int prime_flag = 1;

    if (n < 2) {
        prime_flag = 0;
    } else {
        for (int i = 2; i * i <= n && prime_flag == 1; i++) {
            if (ostatok(n, i) == 0) {
                prime_flag = 0;
            }
        }
    }
    return prime_flag;
}

int max_devider(int n) {
    int max_div = 1;

    for (int i = 2; i <= n; i++) {
        if (ostatok(n, i) == 0) {
            if (is_prime(i)) {
                max_div = i;
            }
        }
    }
    return max_div;
}