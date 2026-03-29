#include <stdio.h>

int main() {
    int sum = 0;
    for (int i = 15; i <= 200; i += 15) { 
        sum += i;
    }
    printf("Сума чисел, кратних 15, = %d\n", sum);
    return 0;
}