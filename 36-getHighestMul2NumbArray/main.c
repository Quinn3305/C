#include <stdio.h>
#include <stdlib.h>
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
int getHighestMul2NumbArr(int arr[], int size);

int main()
{
    int arr[MAX];
    int size;
    //I
    inputArr(arr, &size);
    //P
    int result = getHighestMul2NumbArr(arr, size);

    //O
    printf("\nMang ne: ");
    outputArr(arr, size);

    printf("\nResult: %d", result);
    return 0;
}
int getHighestMul2NumbArr(int arr[], int size){
    int max = arr[0] * arr[1];
    for(int i = 0; i <= size - 2; i++){
        for(int j = i + 1; j <= size - 1; j++){
            if(arr[i] * arr[j] > max){
                max = arr[i] * arr[j];
            }
        }
    }
    return max;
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
