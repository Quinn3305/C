#include <stdio.h>
#include <stdlib.h>
/*
    B1 Hàm nhận vào 1 mảng và một số nguyên Key
    tìm key có tồn tại trong mảng không nếu có
    quăng ra vị trí quăng ra key nếu ko quăng ra -1
*/
const MAX = 100;
void inputArray(int array[], int* size);
void outputArray(int array[], int size);
int  chKey(int arr[], int size, int key);
void findMax(int arr[], int size, int *max);
int main()
{
    int arr[MAX];
    int sizeMain;
    int key;
    int max;
    //I
    inputArray(arr, &sizeMain);
    //printf("\nNhap key: ");
    //scanf("%d", &key);
    //P
    //chKey(arr, sizeMain, key);
    int result = chKey(arr, sizeMain, key);
    if(result != -1){
        printf("Key have in Arr : %d", result);
    }else{
         printf("Key haven't in Arr: %d", result);
    }

    findMax(arr, sizeMain, &max);

    //O
    printf("\nMang ne: ");
    outputArray(arr, sizeMain);
    printf("Max cua arr la: %d", max);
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
int chKey(int arr[], int size, int key){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            return key;
        }
    }
    return -1;
}
 //B2 Hàm nhận vào 1 mảng tìm phần tử có giá trị lớn nhất trong mảng
void findMax(int arr[], int size, int *max){
    *max = arr[0];  // Khởi tạo max là phần tử đầu tiên trong mảng
    for (int i = 1; i <= size - 1; i++) {
        if (arr[i] > *max) {
            *max = arr[i];  // Cập nhật giá trị max nếu tìm thấy giá trị lớn hơn
        }
    }
}


