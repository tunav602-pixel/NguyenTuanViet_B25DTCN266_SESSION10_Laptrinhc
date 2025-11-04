#include <stdio.h>

// Hàm con Bubble Sort (có tối ưu dừng sớm)
void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int swapped;

    for (i = 0; i < n - 1; i++) {
        swapped = 0; // Biến kiểm tra xem có hoán đổi hay không

        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Hoán đổi nếu phần tử sau nhỏ hơn phần tử trước
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }

        // Nếu không có hoán đổi nào => mảng đã được sắp xếp => dừng
        if (swapped == 0)
            break;
    }
}

int main() {
    int n;

    printf("n = ");
    scanf("%d", &n);

    int arr[n];
    printf("arr = ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Gọi hàm sắp xếp
    bubbleSort(arr, n);

    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}