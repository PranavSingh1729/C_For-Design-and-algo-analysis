#include <stdio.h>

int main() {
    int arr[] = {5, 12, 3, 11, 6};
    int n = 5;
    int target = 11;
    int foundIndex = -1; // -1 means not found

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            foundIndex = i;
            break; // Stop looking once found
        }
    }

    if (foundIndex != -1) {
        printf("Element found at index: %d\n", foundIndex);
    } else {
        printf("Element not found.\n");
    }

    return 0;
}