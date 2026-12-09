#include <stdio.h>

int main() {
    int a;
    float b;
    double c;
    char ch;
    char name[50];

    printf("Enter an integer: ");
    scanf("%d", &a);

    printf("Enter a float: ");
    scanf("%f", &b);

    printf("Enter a double: ");
    scanf("%lf", &c);

    printf("Enter a character: ");
    scanf(" %c", &ch);

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("\n--- Output ---\n");
    printf("Integer: %d\n", a);
    printf("Float: %.2f\n", b);
    printf("Double: %.2lf\n", c);
    printf("Character: %c\n", ch);
    printf("Name: %s\n", name);

    return 0;
}



/*
OUTPUT:
Enter an integer: 10
Enter a float: 12.5
Enter a double: 25.75
Enter a character: A
Enter your name: Nitesh

--- Output ---
Integer: 10
Float: 12.50
Double: 25.75
Character: A
Name: Nitesh 
*/
