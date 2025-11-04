#include <stdio.h>

int main() {
    int n, i, value;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim: ");
    scanf("%d", &value);

    int count = 0;
    // Linear Search để đếm số lần xuất hiện
    for (i = 0; i < n; i++) {
        if (arr[i] == value) {
            count++;
        }
    }

    if (count > 0) {
        printf("So %d xuat hien %d lan trong mang.\n", value, count);
    } else {
        printf("So %d khong ton tai trong mang.\n", value);
    }

    return 0;
}
