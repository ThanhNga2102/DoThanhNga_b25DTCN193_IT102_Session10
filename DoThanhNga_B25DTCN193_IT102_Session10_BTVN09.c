#include <stdio.h>
int main() {
    int n, i, j, id, temp;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    int price[n];
    printf("Nhap gia cac san pham:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }
    printf("Nhap ma ID san pham can tim: ");
    scanf("%d", &id);
    // Kiem tra ID hop le
    if (id >= 0 && id < n) {
        printf("Gia cua san pham voi ma ID %d: %d\n", id, price[id]);
    } else {
        printf("Khong ton tai san pham voi ID %d.\n", id);
    }
    // Bubble Sort 
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
            }
        }
    }
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }
    printf("\n");
    return 0;
}
