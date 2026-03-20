#include <stdio.h>
#include <stdlib.h>
//40- divideArray
/*
    divideArray: tách mảng
    *divideArrayV1:
        f(arrMain[], pos, arrSub[])
        arrMian: 2 4  6  8 10
            i  : 0 1 [2] 3 4  sizeMain 5
            pos = 2
        arrSub : 2 3 3 4 4
        ------
        arrMain: 2 4
            i  : 0 1    sizeMain 2
            pos: 2
        arrSub: 6 8 10
                0 1 2


*/


const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
void divideArrV1(int arrMain[], int* sizeMain, int pos,
                int arrSub[], int* sizeSub);
void divideArrV2(int arrMain[], int* sizeMain, int pos,
                int arr1[], int* size1, int arr2[], int* size2);
int main()
{
    int arrM[100] = {1,2,3,4,5,6};
    int sizeM = 6;
    int arrS[100] = {1,2,3,4};
    int sizeS = 4;
    int arrS2[100] = {1,4,6,3};
    int sizeS2 = 4;
    //divideArrV1(arrM, &sizeM, 3, arrS, &sizeS);
    //inputArr(arr, &size);
    divideArrV2(arrM, &sizeM, 3, arrS, &sizeS, arrS2, &sizeS2);
    printf("\nMang M ne: ");
    outputArr(arrM, sizeM);


    printf("\nMang 1 ne: ");
    outputArr(arrS, sizeS);

    printf("\nMang 2 ne: ");
    outputArr(arrS2, sizeS2);
    return 0;
}

void divideArrV2(int arrMain[], int* sizeMain, int pos,
                int arr1[], int* size1, int arr2[], int* size2){
    *size1 = 0;
    *size2 = 0;

    for(int i = 0; i <= arrMain[pos] - 1; i++){
        arr1[*size1] = arrMain[i];
        (*size1)++;
    }
    for(int i = pos; i <= *sizeMain - 1; i++){
        arr2[*size2] = arrMain[i];
        (*size2)++;
    }


}

void divideArrV1(int arrMain[], int* sizeMain, int pos,
                int arrSub[], int* sizeSub){
    *sizeSub = 0;
    for(int i = pos; i <= *sizeMain - 1; i++){
         arrSub[*sizeSub] = arrMain[i];
         (*sizeSub)++;
    }
    (*sizeMain) = pos;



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



