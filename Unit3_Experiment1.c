#include <stdio.h>

int main() {
    int intArr[5];
    float floatArr[5];
    char charArr[5];
    int i;

    printf("Enter 5 integer elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%d", &intArr[i]);
    }

    printf("Enter 5 float elements: ");
    for (i = 0; i < 5; i++) {
        scanf("%f", &floatArr[i]);
    }

    printf("Enter 5 characters: ");
    for (i = 0; i < 5; i++) {
        scanf(" %c", &charArr[i]);
    }

    printf("\nInteger Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %d Address = %p\n",
               intArr[i], (void *)&intArr[i]);
    }

    printf("\nFloat Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %.2f Address = %p\n",
               floatArr[i], (void *)&floatArr[i]);
    }

    printf("\nCharacter Array:\n");
    for (i = 0; i < 5; i++) {
        printf("Value = %c Address = %p\n",
               charArr[i], (void *)&charArr[i]);
   return 0;
}

OUTPUT:
Enter 5 integer elements: 1 2 3 4 5
Enter 5 float elements: 1.1 2.2 3.3 4.4 5.5
Enter 5 characters: a b c d e

Integer Array:
Value = 1 Address = 0x...
Value = 2 Address = 0x...
Value = 3 Address = 0x...
Value = 4 Address = 0x...
Value = 5 Address = 0x...

Float Array:
Value = 1.10 Address = 0x...
Value = 2.20 Address = 0x...
Value = 3.30 Address = 0x...
Value = 4.40 Address = 0x...
Value = 5.50 Address = 0x...

Character Array:
Value = a Address = 0x...
Value = b Address = 0x...
Value = c Address = 0x...
Value = d Address = 0x...
Value = e Address = 0x...
