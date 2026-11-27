#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int empId;
    char empName[50];
    float empSalary;
} Employee;

int main(void) {
    FILE *fp = fopen("employee.dat", "rb+");
    if (fp == NULL) {
        fp = fopen("employee.dat", "wb+");
        if (fp == NULL) {
            perror("Error creating employee.dat");
            return 1;
        }
    }

    int choice;
    do {
        printf("\n--- Employee Random-Access Database ---\n");
        printf("1. Add Employee  2. Display Employee  3. Update Employee  4. Exit\n");
        printf("Enter choice: ");
        if (scanf("%d", &choice) != 1) break;

        if (choice == 1) {
            Employee emp = {0, "", 0.0f};
            printf("Enter Employee ID (>=1): ");
            scanf("%d", &emp.empId);
            if (emp.empId < 1) { printf("Invalid ID.\n"); continue; }
            printf("Enter Employee Name: ");
            scanf("%49s", emp.empName);
            printf("Enter Employee Salary: ");
            scanf("%f", &emp.empSalary);

            long offset = (long)(emp.empId - 1) * (long)sizeof(Employee);
            fseek(fp, offset, SEEK_SET);
            fwrite(&emp, sizeof(Employee), 1, fp);
            fflush(fp);
            printf("Employee %d saved at byte offset %ld.\n", emp.empId, offset);
        } else if (choice == 2) {
            int id;
            Employee emp = {0, "", 0.0f};
            printf("Enter Employee ID to display: ");
            scanf("%d", &id);
            if (id < 1) { printf("Invalid ID.\n"); continue; }

            long offset = (long)(id - 1) * (long)sizeof(Employee);
            fseek(fp, offset, SEEK_SET);
            if (fread(&emp, sizeof(Employee), 1, fp) == 1 && emp.empId == id) {
                printf("Record at offset %ld -> ID: %d | Name: %s | Salary: %.2f\n",
                       offset, emp.empId, emp.empName, emp.empSalary);
            } else {
                printf("Employee ID %d not found.\n", id);
            }
        } else if (choice == 3) {
            int id;
            Employee emp = {0, "", 0.0f};
            printf("Enter Employee ID to update: ");
            scanf("%d", &id);
            if (id < 1) { printf("Invalid ID.\n"); continue; }

            long offset = (long)(id - 1) * (long)sizeof(Employee);
            fseek(fp, offset, SEEK_SET);
            if (fread(&emp, sizeof(Employee), 1, fp) == 1 && emp.empId == id) {
                printf("Enter New Name: ");
                scanf("%49s", emp.empName);
                printf("Enter New Salary: ");
                scanf("%f", &emp.empSalary);
                fseek(fp, offset, SEEK_SET);
                fwrite(&emp, sizeof(Employee), 1, fp);
                fflush(fp);
                printf("Employee %d updated successfully.\n", id);
            } else {
                printf("Employee ID %d not found.\n", id);
            }
        }
    } while (choice != 4);

    fclose(fp);
    remove("employee.dat");
    printf("Database closed.\n");
    return 0;
}
