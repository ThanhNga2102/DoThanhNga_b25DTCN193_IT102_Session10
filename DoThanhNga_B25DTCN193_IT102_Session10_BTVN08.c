#include <stdio.h>
int main() {
    int n, i, j, temp, value;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int numbers[n];
    for (i = 0; i < n; i++) {
        printf("numbers[%d] = ", i);
        scanf("%d", &numbers[i]);
    }
    // Bubble Sort
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (numbers[j] > numbers[j + 1]) {
                temp = numbers[j];
                numbers[j] = numbers[j + 1];
                numbers[j + 1] = temp;
            }
        }
    }
    printf("Mang sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", numbers[i]);
    }
    printf("\n");
    printf("Nhap phan tu can tim: ");
    scanf("%d", &value);
    // Binary Search
    int left = 0, right = n - 1, mid, index = -1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (numbers[mid] == value) {
            index = mid;
            break;
        } else if (numbers[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (index != -1) {
        printf("Chi so cua phan tu can tim: %d\n", index);
    } else {
        printf("Khong tim thay phan tu trong mang.\n");
    }

    return 0;
}
