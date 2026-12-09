#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data data;

    printf("Size of Union = %zu bytes\n", sizeof(data));

    data.i = 65;
    printf("\nInteger value = %d\n", data.i);

    data.f = 3.14;
    printf("Float value = %.2f\n", data.f);

    data.c = 'A';
    printf("Character value = %c\n", data.c);

    printf("\nAddress of union = %p\n", (void *)&data);

    return 0;
}

OUTPUT:
Size of Union = 4 bytes

Integer value = 65
Float value = 3.14
Character value = A

Address of union = 0x...
