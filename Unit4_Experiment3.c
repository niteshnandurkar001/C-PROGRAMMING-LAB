#include <stdio.h>

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main() {
    struct Employee emp[50];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of employees\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter employee %d details:\n", i + 1);

        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);

        printf("Name: ");
        scanf("%49s", emp[i].name);

        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");

    for (i = 0; i < n; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", emp[i].empId);
        printf("Name: %s\n", emp[i].name);
        printf("Salary: %.2f\n", emp[i].salary);
    }

    return 0;
}

OUTPUT:
Enter number of employees: 2

Enter employee 1 details:
Employee ID: 1
Name: Amit
Salary: 45000

Enter employee 2 details:
Employee ID: 2
Name: Sneha
Salary: 52000

--- Employee Details ---

Employee 1
ID: 1
Name: Amit
Salary: 45000.00

Employee 2
ID: 2
Name: Sneha
Salary: 52000.00
