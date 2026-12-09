#include <stdio.h>

int main() {
    int num;
    int *ptr;
    int **pptr;

    printf("Enter an integer: ");
    scanf("%d", &num);

    ptr = &num;
    pptr = &ptr;

    printf("\nValue of num = %d\n", num);
    printf("Value using pointer = %d\n", *ptr);
    printf("Value using double pointer = %d\n", **pptr);

    printf("\nAddress of num = %p\n", (void *)&num);
    printf("Address stored in ptr = %p\n", (void *)ptr);
    printf("Address of ptr = %p\n", (void *)&ptr);
    printf("Address stored in pptr = %p\n", (void *)pptr);

    return 0;
}

OUTPUT:
Enter an integer: 40

Value of num = 40
Value using pointer = 40
Value using double pointer = 40

Address of num = 0x...
Address stored in ptr = 0x...
Address of ptr = 0x...
Address stored in pptr = 0x...
