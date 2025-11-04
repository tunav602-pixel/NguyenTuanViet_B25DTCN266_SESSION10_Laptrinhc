#include <stdio.h>
#include <limits.h> // Cần cho INT_MAX

// 1. Hàm tìm số nguyên nhỏ nhất bằng Linear Search (Yêu cầu 1)
int findMinLinear(int arr[], int n) {
    if (n <= 0) {
        return INT_MAX; // Trả về giá trị lớn nhất nếu mảng rỗng
    }
    int min = arr[0]; // Giả sử phần tử đầu tiên là nhỏ nhất

    // Duyệt qua mảng để tìm giá trị nhỏ nhất
    for (int i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    return min;
}

// Hàm hoán đổi (Dùng cho Selection Sort)
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

// 2. Hàm sắp xếp mảng theo thứ tự tăng dần bằng Selection Sort (Yêu cầu 2)
void selectionSort(int arr[], int n) {
    int i, j, min_idx;

    // Di chuyển ranh giới của mảng chưa được sắp xếp
    for (i = 0; i < n - 1; i++) {
        // Tìm phần tử nhỏ nhất trong mảng chưa được sắp xếp
        min_idx = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }

        // Hoán đổi phần tử nhỏ nhất tìm được với phần tử đầu tiên
        // của mảng chưa được sắp xếp
        swap(&arr[min_idx], &arr[i]);
    }
}

// 3. Hàm tìm kiếm số nguyên trong mảng đã sắp xếp bằng Binary Search (Yêu cầu 3)
// Trả về chỉ số của phần tử tìm thấy, hoặc -1 nếu không tìm thấy.
int binarySearch(int arr[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        // Nếu x bằng arr[mid], trả về chỉ số
        if (arr[mid] == x) {
            return mid;
        }

        // Nếu x lớn hơn, bỏ qua nửa bên trái
        if (arr[mid] < x) {
            left = mid + 1;
        }
        
        // Nếu x nhỏ hơn, bỏ qua nửa bên phải
        else {
            right = mid - 1;
        }
    }

    // Nếu không tìm thấy
    return -1;
}

// Hàm in mảng
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;
    int arr[100]; // Khai báo mảng với kích thước tối đa 100
    int x; // Số nguyên cần tìm

    // 1. Nhập số lượng phần tử
    printf("Nhap so luong phan tu n: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        printf("Loi nhap n. Chuong trinh ket thuc.\n");
        return 1;
    }

    // 2. Nhập mảng
    printf("Nhap %d phan tu cua mang:\n", n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }

    // 3. Nhập số cần tìm
    printf("Nhap so nguyen can tim (x): ");
    scanf("%d", &x);

    printf("\n--- Ket Qua ---\n");
    
    // Yêu cầu 1: Tìm số nguyên nhỏ nhất bằng Linear Search
    int min_val = findMinLinear(arr, n);
    printf("1. So nguyen nho nhat trong mang la: %d\n", min_val);

    // Yêu cầu 2: Sắp xếp mảng bằng Selection Sort
    selectionSort(arr, n);
    printf("2. Mang sau khi sap xep theo thu tu tang dan:\n");
    printArray(arr, n);

    // Yêu cầu 3: Tìm kiếm số nguyên bằng Binary Search trên mảng đã sắp xếp
    int index_found = binarySearch(arr, n, x);

    printf("3. Tim kiem so %d trong mang da sap xep:\n", x);
    if (index_found != -1) {
        // Lưu ý: Chỉ số bắt đầu từ 0
        printf("   Phan tu %d co chi so %d trong mang da sap xep.\n", x, index_found); 
    } else {
        printf("   Khong tim thay\n");
    }

    return 0;
}