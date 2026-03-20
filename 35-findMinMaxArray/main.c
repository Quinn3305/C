#include <stdio.h>
#include <stdlib.h>
//35-findMinMaxArray
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int ar[], int size);
int findMinInArr(int arr[], int size);

int main()
{
    int arr[MAX];
    int size;
    //I
    inputArr(arr, &size);
    //P

    //O
    printf("\nMang ne: ");
    outputArr(arr, size);
    printf("\nBe nhat la: %d",
           findMinInArr(arr, size));
    return 0;
}

int findMinInArr(int arr[], int size){
    int minArr = arr[0]; // tin a đầu bé nhất
    for(int i = 1; i < size; i++){ // duyệt mảng qua từng anh
        if(minArr > arr[i]){ // có a nào bé hơn mình
            minArr = arr[i]; //thì mình tin a đó
        }
    }
    return minArr;
}

void inputArr(int arr[], int* size){
    printf("\nNhap kich thuoc: ");
    scanf("%d", size);

    for(int i = 0; i < *size; i++){
        printf("\nArray[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}
void outputArr(int arr[], int size){
    for(int i = 0; i < size; i++){
        printf("%5d", arr[i]);
    }
}

/*
1. Tìm tích lớn nhất của 2 số bất kỳ trong mảng

2. Tìm tổng lớn nhất của dãy con liên tiếp trong mảng
*/
