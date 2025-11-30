#include <stdio.h>
#include <string.h>

struct Salary {
    float basic;
    float bonus;
    float deduction;
};

struct Employee {
    int id;
    char name[30];
    struct Salary sal;
};

void addEmployee(struct Employee e[], int *count) {
    printf("Employee ID: ");
    scanf("%d", &e[*count].id);
    printf("Name: ");
    scanf(" %[^\n]", e[*count].name);
    printf("Basic pay: ");
    scanf("%f", &e[*count].sal.basic);
    printf("Bonus: ");
    scanf("%f", &e[*count].sal.bonus);
    printf("Deductions: ");
    scanf("%f", &e[*count].sal.deduction);
    (*count)++;
}

float netSalary(struct Employee *e) {
    return e->sal.basic + e->sal.bonus - e->sal.deduction;
}

void showEmployee(struct Employee e[], int count) {
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %s | Basic: %.2f | Bonus: %.2f | Deduction: %.2f | Net: %.2f\n",
               e[i].id, e[i].name, e[i].sal.basic, e[i].sal.bonus, e[i].sal.deduction, netSalary(&e[i]));
    }
}

int main() {
    struct Employee emp[100];
    int count = 0, ch;

    while (1) {
        printf("\n1. Add employee\n2. Show all salaries\n3. Exit\nChoice: ");
        scanf("%d", &ch);

        if (ch == 1)
            addEmployee(emp, &count);
        else if (ch == 2)
            showEmployee(emp, count);
        else if (ch == 3)
            break;
        else
            printf("Invalid.\n");
    }

    return 0;
}

