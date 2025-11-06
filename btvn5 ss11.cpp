#include <stdio.h>
#include <string.h>

int linearSearch(char arr[][20], int size, char target[]) {
    for (int i = 0; i < size; i++) {
        if (strcmp(arr[i], target) == 0)
            return i; // Tr? v? ch? s? n?u tìm th?y
    }
    return -1; // Không tìm th?y
}

int main() {
    // Kh?i t?o m?ng chu?i
    char arr[][20] = {"apple", "banana", "cherry", "grape", "orange"};
    int size = sizeof(arr) / sizeof(arr[0]);
    char target[20];

    // Nh?p chu?i c?n tìm
    printf("Nh?p chu?i c?n tìm: ");
    scanf("%s", target);

    // Tìm ki?m tuy?n tính
    int result = linearSearch(arr, size, target);

    // In k?t qu?
    if (result != -1)
        printf("Chu?i \"%s\" du?c tìm th?y t?i v? trí %d.\n", target, result);
    else
        printf("Không tìm th?y chu?i \"%s\" trong m?ng.\n", target);

    return 0;
}
