#include <stdio.h>

int main() {
    int sum = 0;
    int i = 15;
    do {
        sum += i;
        i += 15;
    } while (i <= 200);
    printf("Сума чисел, кратних 15, = %d\n", sum);
    return 0;
}