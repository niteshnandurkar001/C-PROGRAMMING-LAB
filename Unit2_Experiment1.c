#include <stdio.h>

int main() {
    int a = 5, b = 10, c = 2;
    int result1, result2;

    result1 = a + b * c;
    result2 = (a + b) * c;

    printf("Without parentheses = %d\n", result1);
    printf("With parentheses = %d\n", result2);

    return 0;
}

OUTPUT:
Without parentheses = 25
With parentheses = 30
