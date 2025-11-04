#include <stdio.h>
int main() {
    int n, i, j, minValue, minIndex, temp, value;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    // Linear Search 
    minValue = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < minValue) {
            minValue = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", minValue);
    // Selection Sort
    for (i = 0; i < n - 1; i++) {
        minIndex = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
    printf("Mang sau khi sap xep theo thu tu tang dan: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Nhap phan tu can tim: ");
    scanf("%d", &value);
    // Binary Search
    int left = 0, right = n - 1, mid, index = -1;
    while (left <= right) {
        mid = (left + right) / 2;
        if (arr[mid] == value) {
            index = mid;
            break;
        } else if (arr[mid] < value) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    if (index != -1) {
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", value, index);
    } else {
        printf("Khong tim thay.\n");
    }

    return 0;
}
