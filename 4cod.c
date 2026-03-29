#include <stdio.h>
#include <math.h>

int main() {
    double a = -1.0, b = 25.0, dx = 1.25;
    double x, y;

    printf("Таблиця значень функції y = e^x / (3x - 12)\n");
    printf("------------------------------------------\n");
    printf("%10s %15s\n", "x", "y = f(x)");
    printf("------------------------------------------\n");

    for (x = a; x <= b; x += dx) {
        // Перевірка ділення на нуль
        if (fabs(3 * x - 12) < 1e-9) {
            printf("%10.2lf %15s\n", x, "невизначено");
        } else {
            y = exp(x) / (3 * x - 12);
            printf("%10.2lf %15.5lf\n", x, y);
        }
    }

    printf("------------------------------------------\n");

    return 0;
}