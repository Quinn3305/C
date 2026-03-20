#include <stdio.h>
#include <stdlib.h>

// 32-pointer


int main()
{
    //tạo biến a lưu số 20;
    int a = 20; // [value + address]

    //tạo biến con trỏ z trỏ vào a;
    int* z = &a; // [value + address + hook]

    //In ra giá trị của a
    printf("Gia tri cua a = %d\n", a);

    //In ra địa chỉ của a
    printf("Dia chi cua a = %p\n", &a);

    //In ra giá trị của z
    printf("\nGia tri cua z = %p\n", z);

    //In ra địa chỉ của z
    printf("Dia chi cua z = %p\n", &z);

    //Thay đổi giá trị của a thông qua z;
    *z -= 2;

    //In ra giá trị của a
    printf("\nGia tri cua a = %d\n", a);

    return 0;
}
