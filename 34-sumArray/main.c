#include <stdio.h>
#include <stdlib.h>
/*
    Trong hàm, con trỏ thì
    giá trị : *tên
    địa chỉ : tên
*/
const MAX = 100; //Hằng số
void inputArray(int array[], int* size);
void outputArray(int array[], int size);
//Tính trung bình cộng của các phần tử trong mảng
float avgInArr(int array[], int size);
//Tính tổng các phần tử có giá trị là chẵn
int sumEvenInArr(int array[], int size);
//Tính tổng các phần tử có vị trí chẵn
int sumIndexInArr(int array[], int size);

int main()
{
    int arrMain[MAX]; // tạo ra 100 biến tên arrMain
    int sizeMain; // lưu kích thước người dùng muốn xài
    //I
    inputArray(arrMain, &sizeMain);

    //P
    //float result1 = avgInArr(arrMain, sizeMain);
    int result2 = sumEvenInArr(arrMain, sizeMain);
    //int result3 = sumIndexInArr(arrMain, sizeMain);

    //O
    printf("\nMang ne: \n");
    outputArray(arrMain, sizeMain);
    //printf("\nAverage: %f", result1);
    printf("\nSum Even: %d", result2);
    //printf("\nSum Even Index: %d", result3);
    return 0;
}

int sumIndexInArr(int array[], int size){
    int sumIndex = 0;
    for(int i = 0; i <= size; i++){
        if(i % 2 == 0){
            sumIndex += array[i];
        }
    }
    return sumIndex;
}
int sumEvenInArr(int array[], int size){
    int sumEven = 0;
    for(int i = 0; i <= size - 1; i++){
        if(array[i] % 2 == 0){
            sumEven += array[i];
        }
    }
    return sumEven;
}
float avgInArr(int array[], int size){
    int sum = 0;
    //Duyệt mảng : chạy từ đầu đến cuối
    for(int i = 0; i <= size - 1; i++){
        sum += array[i];
    }
    return (float)sum / size;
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

