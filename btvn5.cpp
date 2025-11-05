#include <stdio.h>
#include <string.h>

int main() {
    // 🔹 Khởi tạo mảng 1 chiều các chuỗi (dưới dạng mảng 2 chiều ký tự)
    char arr[][20] = {"apple", "banana", "cherry", "orange", "grape", "mango"};
    int n = sizeof(arr) / sizeof(arr[0]);

    // 🔹 Nhập chuỗi cần tìm
    char x[20];
    printf("Nhap chuoi can tim: ");
    fgets(x, sizeof(x), stdin);

    // Xóa ký tự '\n' nếu người dùng bấm Enter
    x[strcspn(x, "\n")] = '\0';

    // 🔹 Thuật toán tìm kiếm tuyến tính
    int index = -1; // -1 = chưa tìm thấy
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], x) == 0) { // so sánh chuỗi
            index = i;
            break; // dừng lại nếu đã tìm thấy
        }
    }

    // 🔹 Kết quả
    if (index != -1)
        printf("Tim thay tai vi tri thu %d trong mang.\n", index);
    else
        printf("Khong tim thay chuoi trong mang.\n");

    return 0;
}
