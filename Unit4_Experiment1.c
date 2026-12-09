#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks[3];
};

int main() {
    struct Student s;
    float total = 0, average;
    int i;

    printf("Enter roll number: ");
    scanf("%d", &s.rollNo);

    printf("Enter name: ");
    scanf("%49s", s.name);

    printf("Enter marks of 3 subjects: ");

    for (i = 0; i < 3; i++) {
        scanf("%f", &s.marks[i]);
        total += s.marks[i];
    }

    average = total / 3;

    printf("\n--- Student Details ---\n");
    printf("Roll Number: %d\n", s.rollNo);
    printf("Name: %s\n", s.name);
    printf("Total Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", average);

    return 0;
}

OUTPUT:
Enter roll number: 101
Enter name: Rahul
Enter marks of 3 subjects: 85 90 78

--- Student Details ---
Roll Number: 101
Name: Rahul
Total Marks: 253.00
Average Marks: 84.33
