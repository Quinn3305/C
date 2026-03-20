#include <stdio.h>
#include <stdlib.h>
//37-ArrayAssignmentWork
/*
    concatArrV1 : arr1, arr2
    reverseArrV1
    reverseArrV2
*/
const int MAX = 100;
void inputArr(int arr[], int *size);
void outputArr(int arr[], int size);
void concatArrayV1(int arr1[], int size1,
                 int arr2[], int size2,
                 int arr3[], int* size3);
void reverseArrV1(int arr[], int size);
void reverseArrV2(int arr[], int size);
int main()
{
    int arrM[100] = {1,3,5,5,9,7,3,8};
    int sizeM = 8;
    int arrS[100] = {3,4,5,6,7,8};
    int sizeS = 6;
    int arr3[100] = {5,5,6,7,8,9};
    int size3 = 6;
        //concatArrayV1(arrM, sizeM, arrS, sizeS, arr3, &size3);
        //reverseArrV1(arrM, sizeM);
        reverseArrV2(arrM, sizeM);
    printf("\nMang 1 ne: ");
    outputArr(arrM, sizeM);
    printf("\nMang 2 ne: ");
    outputArr(arrS, sizeS);
    printf("\nMang 3 ne: ");
    outputArr(arr3, size3);
    return 0;
}

void reverseArrV2(int arr[], int size){
    for(int i = 0; i <= size/2 - 1; i++){
        int tmp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = tmp;
    }

}

void reverseArrV1(int arr[], int size){
    int arrTmp[MAX];
    int sizeTmp = 0;

    for(int i = size - 1; i >= 0; i--){
        arrTmp[sizeTmp] = arr[i];
        sizeTmp++;
    }
    //Chép đối xứng arrTmp vào arr
    for(int i = 0; i <= sizeTmp - 1; i++){
        arr[i] = arrTmp[i];
    }


}


void concatArrayV1(int arr1[], int size1,
                 int arr2[], int size2,
                 int arr3[], int* size3){
    *size3 = 0; // xóa size3
    //Nhét mảng 1 vào 3
    for(int i = 0; i <= size1 - 1; i++){
        arr3[*size3] = arr1[i];
        (*size3)++;
    }
    //Nhét mảng 2 vào mảng 3
    for(int i = 0; i <= size2 - 1; i++){
        arr3[*size3] = arr2[i];
        (*size3)++;
    }
}


void inputArr(int arr[], int *size){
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
