#include <stdio.h>

int main() {
    int n;

    // Nh?p s? tháng
    printf("Nh?p s? tháng (n >= 2): ");
    scanf("%d", &n);

    if (n < 2) {
        printf("L?i: C?n ít nh?t 2 tháng d? th?c hi?n giao d?ch.\n");
        return 1;
    }

    int arr[n];

    // Nh?p giá c? phi?u t?ng tháng
    printf("Nh?p giá c? phi?u t?ng tháng:\n");
    for (int i = 0; i < n; i++) {
        printf("Tháng %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    int buyPrice = arr[0];
    int minLoss = -1; // Kh?i t?o -1 d? ki?m tra n?u không có l?
    int sellMonth = -1;

    for (int i = 1; i < n; i++) {
        int diff = arr[i] - buyPrice;
        if (diff < 0) { // N?u l?
            int loss = -diff;
            if (minLoss == -1 || loss < minLoss) {
                minLoss = loss;
                sellMonth = i + 1; // tháng b?t d?u t? 1
            }
        }
    }

    if (minLoss == -1) {
        printf("B?n có th? bán có lãi trong t?t c? các tháng sau.\n");
    } else {
        printf("B?n nên bán vào tháng %d d? l? ít nh?t: %d don v?.\n", sellMonth, minLoss);
    }

    return 0;
}
