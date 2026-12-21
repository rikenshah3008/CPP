#include <stdio.h>

// Nested Structure: Employee
struct Employee {
    int empID;
    float empSalary;
    char empName[50];
};

// Main Structure: Organization
struct Organization {
    char orgName[50];
    int orgID;
    struct Employee employees[2]; // Nested array of employees
};

int main() {
    // Create an array of 2 organizations
    struct Organization orgs[2] = {
        {
            "Tech Innovators", 1001,
            {
                {1, 75000.0, "Alice Smith"},
                {2, 68000.0, "Bob Johnson"}
            }
        },
        {
            "Global Solutions", 1002,
            {
                {3, 90000.0, "Charlie Brown"},
                {4, 85000.0, "Diana Prince"}
            }
        }
    };

    // Print the details
    printf("--- Organization & Employee Details ---\n");
    for (int i = 0; i < 2; i++) {
        printf("\nOrganization Name: %s (ID: %d)\n", orgs[i].orgName, orgs[i].orgID);
        for (int j = 0; j < 2; j++) {
            printf("  Employee %d: %s | ID: %d | Salary: $%.2f\n", 
                   j + 1, 
                   orgs[i].employees[j].empName, 
                   orgs[i].employees[j].empID, 
                   orgs[i].employees[j].empSalary);
        }
    }

    return 0;
}