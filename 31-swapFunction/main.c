#include <stdio.h>
#include <stdlib.h>

/*
31-swapFunction
Hãy viết 1 hàm nhận vào 2 biến
và hàm đó có nhiệm vụ swap giá trị của 2 biến
không tạo ra giá trị mới => void
*/

// Hàm hoán đổi giá trị giữa hai biến sử dụng con trỏ
void swap(int* n1, int* n2);

int main() {
    int numb1 = 10, numb2 = 20;

    printf("Before swapping: Numb1 = %d, Numb2 = %d\n", numb1, numb2);

    // Gọi hàm swap với địa chỉ của các biến
    swap(&numb1, &numb2);

    printf("After swapping: Numb1 = %d, Numb2 = %d\n", numb1, numb2);

    return 0;
}

// Hàm hoán đổi giá trị giữa hai biến
void swap(int* n1, int* n2) {
    int tmp = *n1;  // Lưu giá trị của *n1 vào biến tạm
    *n1 = *n2;      // Gán giá trị của *n2 cho *n1
    *n2 = tmp;      // Gán giá trị tạm cho *n2
}
