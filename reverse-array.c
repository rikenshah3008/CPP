#include <stdio.h>

int main() {
    // 1. Create the array (note the [] brackets)
    int numbers[] = {10, 20, 30, 40, 50};
    int size = 5;

    // 2. Set up two markers at the opposite ends
    int start = 0;          // First position
    int end = size - 1;     // Last position (4)
    int temp;               // Extra variable to help swap
        
    // 3. Swap the ends and move toward the middle
    while (start < end) {
        temp = numbers[start];          // Save the front number
        numbers[start] = numbers[end];  // Put back number in front
        numbers[end] = temp;            // Put saved front number in back

        start++;    // Move front marker right
        end--;      // Move back marker left
    }

    // 4. Print the updated array normally from 0 to 4
    printf("Array after reversing: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", numbers[i]);
    }

    return 0;
}
