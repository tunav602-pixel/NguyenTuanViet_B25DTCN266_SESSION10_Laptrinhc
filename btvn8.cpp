#include <stdio.h>

// Hàm sắp xếp Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// Hàm tìm kiếm nhị phân (Binary Search)
// Trả về chỉ số của phần tử nếu tìm thấy, -1 nếu không
int binarySearch(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Sắp xếp mảng
    bubbleSort(arr, n);
    printf("Mang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Nhập phần tử cần tìm
    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    // Tìm kiếm nhị phân
    int index = binarySearch(arr, n, x);
    if (index != -1)
        printf("Chi so cua phan tu can tim: %d\n", index);
    else
        printf("Khong tim thay phan tu trong mang.\n");

    return 0;
}
