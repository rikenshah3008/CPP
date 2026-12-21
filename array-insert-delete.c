#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    printf("Enter size: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid size.\n");
        return 1;
    }

    int arr[n + 10];
    printf("Enter %d array elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]); // Removed trailing space
    }

    int x;
    printf("\nEnter operation:\n");
    printf("1. Insert\n");
    printf("2. Delete\n");
    printf("3. Exit\n");
    scanf("%d", &x); // Removed trailing space

    switch (x) {
        case 1: { // Added braces to create a local scope
            int value, index;
            printf("Enter value and index respectively: ");
            
            // Removed the duplicate scanf call
            if (scanf("%d %d", &value, &index) != 2 || index < 0 || index > n) {
                printf("Invalid index.\n");
                break;
            }

            for (int i = n; i > index; i--) {
                arr[i] = arr[i - 1];
            }
            arr[index] = value;
            n++;

            printf("Value %d inserted at index %d.\n", value, index);
            printf("Updated array: ");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
            break;
        }

        case 2: { // Added braces to create a local scope
            int in;
            printf("Enter index to be deleted: ");
            
            // Removed the duplicate scanf call
            if (scanf("%d", &in) != 1 || in < 0 || in >= n) {
                printf("Invalid index.\n");
                break;
            }

            // Fixed loop to use 'i' instead of 'in'
            for (int i = in; i < n - 1; i++) {
                arr[i] = arr[i + 1];
            }
            n--;

            printf("Value at index %d is deleted.\n", in);
            printf("Updated array: ");
            for (int i = 0; i < n; i++) {
                printf("%d ", arr[i]);
            }
            printf("\n");
            break;
        }

        case 3:
            exit(0);

        default:
            printf("Invalid choice.\n");
            break;
    }

    return 0;
}
