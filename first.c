#include <stdio.h>

struct personal {
    char name[50];
    char date_of_joining[20];
    float salary;
};

int main() {
    struct personal p;

    printf("Enter name: ");
    scanf("%s", p.name);

    printf("Enter date of joining (dd/mm/yyyy): ");
    scanf("%s", p.date_of_joining);

    printf("Enter salary: ");
    scanf("%f", &p.salary);

    printf("\n---- Employee Details ----\n");
    printf("Name: %s\n", p.name);
    printf("Date of Joining: %s\n", p.date_of_joining);
    printf("Salary: %.2f\n", p.salary);

    return 0;
}