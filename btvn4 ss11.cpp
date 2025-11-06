#include <stdio.h>

// Hàm tìm ki?m nh? phân
int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target)
            return mid; // Tr? v? ch? s? n?u tìm th?y
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1; // Không tìm th?y
}

int main() {
    // Kh?i t?o m?ng dã s?p x?p tang d?n
    int arr[] = {1, 3, 5, 7, 9, 11, 13, 15, 17, 19};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;

    // Nh?p ph?n t? c?n tìm
    printf("Nh?p ph?n t? c?n tìm: ");
    scanf("%d", &target);

    // G?i hàm tìm ki?m
    int result = binarySearch(arr, size, target);

    // In k?t qu?
    if (result != -1)
        printf("Ph?n t? %d du?c tìm th?y t?i ch? s? %d.\n", target, result);
    else
        printf("Không tìm th?y ph?n t? %d trong m?ng.\n", target);

    return 0;
}
