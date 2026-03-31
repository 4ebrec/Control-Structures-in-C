#include <math.h>
#include <stdio.h>

#define PI 3.14159265358979323846
#define STEPS 42

double get_agnesi(double x);
double get_bernoulli(double x, int *is_valid);
double get_hyperbola(double x, int *is_valid);

int main() {
    double start = -PI;
    double end = PI;
    double step = (end - start) / (STEPS - 1);

    for (int i = 0; i < STEPS; i++) {
        double x = start + i * step;
        int valid_b = 0;
        int valid_h = 0;

        double y_a = get_agnesi(x);
        double y_b = get_bernoulli(x, &valid_b);
        double y_h = get_hyperbola(x, &valid_h);

        printf("%.7f | ", x);

        printf("%.7f | ", y_a);

        if (valid_b) {
            printf("%.7f | ", y_b);
        } else {
            printf("- | ");
        }

        if (valid_h) {
            printf("%.7f", y_h);
        } else {
            printf("-");
        }

        if (i < STEPS - 1) {
            printf("\n");
        }
    }

    return 0;
}

double get_agnesi(double x) {
    double res = 1.0 / (1.0 + x * x);
    return res;
}

double get_bernoulli(double x, int *is_valid) {
    double res = 0.0;
    double discriminant = sqrt(1.0 + 4.0 * x * x) - x * x - 1.0;

    if (discriminant >= 0) {
        res = sqrt(discriminant);
        *is_valid = 1;
    } else {
        *is_valid = 0;
    }

    return res;
}

double get_hyperbola(double x, int *is_valid) {
    double res = 0.0;

    if (x < -1e-11 || x > 1e-11) {
        res = 1.0 / (x * x);
        *is_valid = 1;
    } else {
        *is_valid = 0;
    }

    return res;
}