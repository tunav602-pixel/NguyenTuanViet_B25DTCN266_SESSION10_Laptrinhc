#include <stdio.h>

// Cấu trúc sản phẩm
typedef struct {
    int id;     // Mã sản phẩm
    float price; // Giá bán
} Product;

// Hàm hoán đổi hai sản phẩm
void swap(Product *a, Product *b) {
    Product temp = *a;
    *a = *b;
    *b = temp;
}

// Hàm sắp xếp sản phẩm theo giá (Bubble Sort)
void bubbleSort(Product arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].price > arr[j + 1].price) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

// Hàm tìm kiếm sản phẩm theo mã (Binary Search)
int binarySearch(Product arr[], int left, int right, int id) {
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid].id == id)
            return mid;
        else if (arr[mid].id < id)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int n;
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);

    Product products[n];

    printf("Nhap ma san pham va gia ban:\n");
    for (int i = 0; i < n; i++) {
        printf("San pham %d - Ma: ", i + 1);
        scanf("%d", &products[i].id);
        printf("Gia: ");
        scanf("%f", &products[i].price);
    }

    // Tìm sản phẩm theo mã
    int searchID;
    printf("\nNhap ma san pham can tim: ");
    scanf("%d", &searchID);

    // Vì Binary Search yêu cầu mảng đã sắp xếp theo mã
    // nên sắp xếp trước theo id
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (products[j].id > products[j + 1].id) {
                swap(&products[j], &products[j + 1]);
            }
        }
    }

    int index = binarySearch(products, 0, n - 1, searchID);
    if (index != -1)
        printf("San pham tim thay - Ma: %d, Gia: %.2f\n", products[index].id, products[index].price);
    else
        printf("Khong tim thay san pham co ma %d.\n", searchID);

    // Sắp xếp theo giá bán
    bubbleSort(products, n);
    printf("\nDanh sach san pham sau khi sap xep theo gia ban tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("Ma: %d\tGia: %.2f\n", products[i].id, products[i].price);
    }

    return 0;
}
