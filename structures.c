#include <stdio.h>

// Define the Student structure
struct Student {
    char name[50];
    int rollNumber;
    char address[100];
};

int main() {
    // Array of 5 students
    struct Student students[5];

    // Taking input for 5 students
    for(int i = 0; i < 5; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf(" %[^\n]s", students[i].name); // Reads string with spaces
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNumber);
        printf("Address: ");
        scanf(" %[^\n]s", students[i].address);
    }

    // Printing the values
    printf("\n--- Student Records ---\n");
    for(int i = 0; i < 5; i++) {
        printf("Student %d - Name: %s, Roll No: %d, Address: %s\n", 
               i + 1, students[i].name, students[i].rollNumber, students[i].address);
    }

    return 0;
}