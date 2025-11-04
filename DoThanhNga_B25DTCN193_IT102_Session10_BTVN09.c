#include <stdio.h>
#include <string.h>

struct Product {
    int id;            // Mã sản phẩm
    char name[50];     // Tên sản phẩm
    float price;       // Giá bán
};
int main() {
    int n, i, j;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    struct Product products[n];
    for (i = 0; i < n; i++) {
        printf("\nNhap san pham thu %d:\n", i + 1);
        printf("Ma san pham: ");
        scanf("%d", &products[i].id);
        getchar(); 
        printf("Ten san pham: ");
        fgets(products[i].name, sizeof(products[i].name), stdin);
        products[i].name[strcspn(products[i].name, "\n")] = '\0';

        printf("Gia ban: ");
        scanf("%f", &products[i].price);
    }
    // Sap xep theo gia ban – Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (products[j].price > products[j + 1].price) {
                struct Product temp = products[j];
                products[j] = products[j + 1];
                products[j + 1] = temp;
            }
        }
    }
    printf("\nDanh sach san pham sau khi sap xep theo gia tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d - %s - %.2f\n", products[i].id, products[i].name, products[i].price);
    }
    // Tim kiem san pham theo ma – Binary Search
    int searchId;
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &searchId);

    int left = 0, right = n - 1, mid, found = -1;

    while (left <= right) {
        mid = (left + right) / 2;
        if (products[mid].id == searchId) {
            found = mid;
            break;
        } else if (products[mid].id < searchId) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (found != -1) {
        printf("\nTim thay san pham:\n");
        printf("ID: %d\nTen: %s\nGia: %.2f\n", products[found].id, products[found].name, products[found].price);
    } else {
        printf("\nKhong tim thay san pham co ma %d\n", searchId);
    }
    return 0;
}
