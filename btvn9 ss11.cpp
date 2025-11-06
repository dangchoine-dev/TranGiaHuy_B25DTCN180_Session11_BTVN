#include <stdio.h>
#include <stdbool.h>

int main() {
    // Khoi tao mang co the chua phan tu trung lap
    int arr[] = {4, 2, 4, 5, 2, 3, 1, 3, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    int unique[n]; // Mang chua cac phan tu duy nhat
    int uniqueCount = 0;

    for (int i = 0; i < n; i++) {
        bool trungLap = false;

        // Kiem tra xem arr[i] da xuat hien trong mang unique chua
        for (int j = 0; j < uniqueCount; j++) {
            if (arr[i] == unique[j]) {
                trungLap = true;
                break;
            }
        }

        // Neu chua xuat hien thi them vao mang unique
        if (!trungLap) {
            unique[uniqueCount] = arr[i];
            uniqueCount++;
        }
    }

    // In mang sau khi loai bo trung lap
    printf("Mang sau khi loai bo trung lap:\n");
    for (int i = 0; i < uniqueCount; i++) {
        printf("%d ", unique[i]);
    }
    printf("\n");

    return 0;
}
