#include <stdio.h>
#include <math.h>
int main() {
    int a, y, z;
    double x;
    double expression;

    while (1) {
        printf("Введіть цілі значення a, y, z: ");
        scanf("%d %d %d", &a, &y, &z);
        expression = y * y - 2 * a + pow(cos(z), 2);
        if (expression < 0) {
            printf("Помилка: підкореневий вираз менший за 0. Задайте інші значення.\n\n");
            continue;
        }
        x = a * sqrt(expression);

        printf("Результат: x = %.3lf\n", x);
        break;
    }

    return 0;
}