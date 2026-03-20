#include <stdio.h>
#include <stdlib.h>
//39-compareArray
/*
    Bài 1 : ArrayInArray
    tìm mảng trong mảng
    hàm này nhận vào arr[], key[]
    tìm mảng key có tồn tại trong mảng arr hay không
    nếu có thì return index
    nếu không return -1
    arr :  2 3 2 1 3 2 5 2 2
    index: 0 1 2 3 4 5 6 7 8
    key:   2 5
    return 5

    Bài 2: compareArray: so sánh mảng
    hàm nhận vào arr1[], arr2[]
    so sánh 2 mảng return 1 arr1 > arr2
                         -1 arr1 < arr2
                          0 arr1 == arr2
    arr1 2 1 5 7
    arr2 2 1 3 7 6 9
    ==> arr1 lớn hơn ==> return 1

*/
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
int cmpArr(int arr1[], int size1, int arr2[], int size2);

int main()
{
    int arr[100] = {2,4,6};
    int size = 3;
    //inputArr(arr, &size);
    int arr2[100] = {1,2,3,4,5,6,7,8};
    int size2 = 8;

    int result = cmpArr(arr, size, arr2, size2);
    //printf("\nResult is: %d", result);
    if(result > 0){
        pritnf("\nArrA > ArrB");
    }else if(result < 0){
        printf("\nArrA < ArrB");
    }else{
        printf("\nArrA = ArrB");
    }
    //printf("\nMang ne: ");
    //outputArr(arr, size);
    return 0;
}

int cmpArr(int arr1[], int size1, int arr2[], int size2){
    int size = size1 < size2 ? size1 : size2;
    for(int i = 0; i <= size - 1; i++){
        if(arr1[i] > arr2[i]) return 1;
        else if(arr1[i] < arr2[i]) return -1;
    }
    //Kích thước
    if(size1 > size2) return 1;
    else if(size1 < size2) return -1;
    else return 0;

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
