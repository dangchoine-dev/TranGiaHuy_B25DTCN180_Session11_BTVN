#include <stdio.h>

int main() {
    // Kh?i t?o m?ng s? nguyên
    int arr[] = {3, 5, 2, 3, 5, 3, 2, 5, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxCount = 0;
    int mostFrequent = arr[0];

    for (int i = 0; i < n; i++) {
        int count = 0;

        // Ð?m s? l?n xu?t hi?n c?a arr[i]
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }

        // C?p nh?t n?u tìm th?y ph?n t? có t?n su?t cao hon
        if (count > maxCount) {
            maxCount = count;
            mostFrequent = arr[i];
        }
    }

    // In k?t qu?
    printf("Ph?n t? xu?t hi?n nhi?u nh?t là %d v?i %d l?n.\n", mostFrequent, maxCount);

    return 0;
}
