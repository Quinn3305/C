#include <stdio.h>
#include <stdlib.h>
//38-findInArray
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
/*
    findFristIndex
        Hàm nhận vào arr, và key
        xem thử là key có tồn tại trong arr không
        nếu có tồn tại return vị trí phát hiện key
        nếu ko return
        arr : 2 1 3 5 7 3 4 size : 7
        i   : 0 1 2 3 4 5 6 key: 8
        return -1
    findListIndex
    Hàm nhận vào arr, key, arrR
    tìm xem key tồn tại ở các vị trí nào trong arr
    lưu các vị trí vào arrR
    arr: 3 2 1 4 5 2 7 key: 2
    i  : 0 1 2 3 4 5 6 size: 7
    => arrR: 1 5

*/
int findFirstIndex(int arr[], int size, int key);
void findLisInDex(int arr[], int size, int key, int arrR[], int* sizeR);
int main()
{
    int arr[MAX];
    int size = 0;

    inputArr(arr, &size);
    printf("\nMang vua nhap: ");
    outputArr(arr, size);

    int arrR[MAX];
    int sizeR = 0;
    int number;
    printf("\nnumber: ");
    scanf("%d", &number);

    /* xài hàm findFirst
    int position = findFirstIndex(arr, size, number);

    if(position == -1){
        printf("\n%d is not exist", number);
    }else{
        printf("\n%d is existed at %d", number, position);
    }*/

    findLisInDex(arr, size, number, arrR, &sizeR);
    if(sizeR == 0){
        printf("%d is not exist", number);
    }else{
        printf("%d is existed at: ", number);
        outputArr(arrR, sizeR);
    }

    return 0;
}

void findLisInDex(int arr[], int size, int key, int arrR[], int* sizeR){
    *sizeR = 0;
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            arrR[*sizeR] = i; // nhét i vào arrR
            (*sizeR)++;
        }
    }
}

int findFirstIndex(int arr[], int size, int key){

    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            return i;
        }
    }
    return -1;

}

void inputArr(int arr[], int* size){

    printf("\nNhap kich thuoc: ");
    scanf("%d", size);

    for(int i = 0; i <= *size - 1; i++){
        printf("\nArray[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}
void outputArr(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }
}

