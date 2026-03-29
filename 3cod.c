#include <stdio.h>

int main() {
    int n, x;
    double sum = 0.0;
    printf("Введіть натуральне число n: ");
    scanf("%d", &n);
    printf("Введіть ціле число x: ");
    scanf("%d", &x);
    if (n <= 0) {
        printf("Помилка: n повинно бути натуральним числом.\n");
        return 1;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 2; j <= n; j++) {
            sum += (x + j + i) / 4.0;
        }
    }
    printf("Результат: %.3lf\n", sum);

    return 0;
}