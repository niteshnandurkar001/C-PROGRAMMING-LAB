#include <stdio.h>

void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("\nAfter swapping:\n");
    printf("x = %d, y = %d\n", x, y);

    return 0;
}

OUTPUT:
Enter two numbers: 15 30

Before swapping:
x = 15, y = 30

After swapping:
x = 30, y = 15
