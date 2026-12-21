#include <stdio.h>

// Function for Linear Search
int linearSearch(int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) return i;
    }
    return -1;
}

// Function for Binary Search (Array must be sorted)
int binarySearch(int arr[], int left, int right, int target) {
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 40;

    printf("Array: 10, 20, 30, 40, 50, 60, 70\n");

    // Perform Linear Search
    int linResult = linearSearch(arr, n, target);
    if (linResult != -1) printf("Linear Search: Found %d at index %d\n", target, linResult);
    else printf("Linear Search: Element not found\n");

    // Perform Binary Search
    int binResult = binarySearch(arr, 0, n - 1, target);
    if (binResult != -1) printf("Binary Search: Found %d at index %d\n", target, binResult);
    else printf("Binary Search: Element not found\n");

    return 0;
}