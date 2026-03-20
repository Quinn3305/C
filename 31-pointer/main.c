#include <stdio.h>
#include <stdlib.h>
//31-pointer
int main()
{
    //tạo biến a lưu số 20
    int a = 20;//[value, address]
    //tạo biến con trỏ z vào a
    int z* = &a;//[value, address,hook]
    //in ra giá trị của a;
    printf("Hello world!\n");
    //in ra địa chỉ của a;
    printf("Hello world!\n");
    return 0;
}
