#include <stdio.h>

int binarySearch(int arr[], int size, int target) {
    int left = 0, right = size - 1;

    while (left <= right) {
        int mid = (left + right) / 2;

        if (arr[mid] == target)
            return mid; // Tìm th?y, tr? v? ch? s?
        else if (arr[mid] < target)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1; // Không tìm th?y
}

int main() {
    int arr[] = {2, 4, 6, 8, 10, 12, 14, 16, 18, 20};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Nh?p ph?n t? c?n tìm: ");
    scanf("%d", &target);

    int result = binarySearch(arr, size, target);

    if (result != -1)
        printf("Ph?n t? %d du?c tìm th?y t?i ch? s? %d.\n", target, result);
    else
        printf("Không tìm th?y ph?n t? %d trong m?ng.\n", target);

    return 0;
}
