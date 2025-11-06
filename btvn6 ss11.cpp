#include <stdio.h>
#include <limits.h>

int main() {
    // Kh?i t?o m?ng s? nguyên b?t k?
    int arr[] = {12, 45, 7, 89, 45, 89, 23};
    int size = sizeof(arr) / sizeof(arr[0]);

    // Ki?m tra s? lu?ng ph?n t?
    if (size < 2) {
        printf("L?i: M?ng ph?i có ít nh?t 2 ph?n t?.\n");
        return 1;
    }

    int max = INT_MIN;
    int secondMax = INT_MIN;

    // Tìm ph?n t? l?n nh?t và l?n th? hai
    for (int i = 0; i < size; i++) {
        if (arr[i] > max) {
            secondMax = max;
            max = arr[i];
        } else if (arr[i] > secondMax && arr[i] != max) {
            secondMax = arr[i];
        }
    }

    // Ki?m tra có t?n t?i ph?n t? l?n th? hai không
    if (secondMax == INT_MIN) {
        printf("Không có ph?n t? l?n th? hai trong m?ng.\n");
    } else {
        printf("Ph?n t? l?n nh?t: %d\n", max);
        printf("Ph?n t? l?n th? hai: %d\n", secondMax);
    }

    return 0;
}
