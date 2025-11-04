#include <stdio.h>

// Hàm con: Tìm kiếm nhị phân
int binarySearch(int arr[], int n, int value) {
    int left = 0;
    int right = n - 1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        
        if (arr[mid] == value)
            return mid; // Trả về chỉ số nếu tìm thấy
        else if (arr[mid] < value)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    return -1; // Không tìm thấy
}

int main() {
    int n, value;
    
    printf("n = ");
    scanf("%d", &n);
    
    int arr[n];
    printf("arr = ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("value = ");
    scanf("%d", &value);
    
    int result = binarySearch(arr, n, value);
    
    if (result != -1)
        printf("%d\n", result);
    else
        printf("Khong tim thay\n");
    
    return 0;}