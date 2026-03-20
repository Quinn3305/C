#include <stdio.h>
#include <stdlib.h>
const int MAX = 100;
/*
    viết hàm nhận vào mảng và kích thước của mảng
    hàm xin người dùng kích thước và nhập giá trị
    cho mảng inputArray
    trong hàm nếu dùng con trỏ thì value ==> *name
    còn address ==> name
*/
void inputArray(int array[], int* size);
void outputArray(int array[], int size);
int main()
{
    int arrMain[MAX];
    int sizeMain = 0;
    inputArray(arrMain, &sizeMain);
    printf("Mang vua nhap la : ");
    outputArray(arrMain, sizeMain);

    return 0;
}

void inputArray(int array[], int* size){
    printf("\nNhap kich thuoc: ");
    scanf("%d", size);

    for(int i = 0; i <= *size - 1; i++){
        printf("\nArray[%d] = ", i);
        scanf("%d", &array[i]);
    }
}
void outputArray(int array[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", array[i]);
    }
}
