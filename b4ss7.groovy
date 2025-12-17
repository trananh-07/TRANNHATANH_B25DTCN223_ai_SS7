// Hàm tính tổng các phần tử trong mảng số nguyên, phiên bản gọn và dễ hiểu
int sumArray(int arr[], int n) {
    int sum = 0; // Biến lưu tổng
    for (int i = 0; i < n; i++) sum += arr[i]; // Cộng dồn từng phần tử
    return sum; // Trả về tổng
}

// Ví dụ chạy thử hàm sumArray
#include <stdio.h>
int main() {
    int a[] = {1, 2, 3, 4, 5};
    int n = 5;
    printf("Tong mang = %d\n", sumArray(a, n));
    return 0;
}
