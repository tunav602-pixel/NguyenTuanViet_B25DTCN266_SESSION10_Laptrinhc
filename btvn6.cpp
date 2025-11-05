#include <stdio.h>
#include <limits.h> // để dùng INT_MIN

int main() {
    int arr[] = {12, 45, 7, 89, 45, 23, 89, 5}; // Khởi tạo mảng
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int max1 = INT_MIN; // Lớn nhất
    int max2 = INT_MIN; // Lớn thứ hai

    for (int i = 0; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1; // cập nhật max2 trước
            max1 = arr[i]; // cập nhật max1
        } else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i]; // cập nhật max2 nếu arr[i] nhỏ hơn max1 nhưng lớn hơn max2
        }
    }

    if (max2 == INT_MIN) {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}
