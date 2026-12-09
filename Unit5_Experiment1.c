#include <stdio.h>

int main() {
    int num;
    int *ptr;

    printf("Enter an integer: ");
    scanf("%d", &num);

    ptr = &num;

    printf("\nUsing Variable:\n");
    printf("Value = %d\n", num);
    printf("Address = %p\n", (void *)&num);

    printf("\nUsing Pointer:\n");
    printf("Value = %d\n", *ptr);
    printf("Address = %p\n", (void *)ptr);

    return 0;
}

OUTPUT:
Enter an integer: 25

Using Variable:
Value = 25
Address = 0x...

Using Pointer:
Value = 25
Address = 0x...
