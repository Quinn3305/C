#include <stdio.h>
#include <stdlib.h>
#include <math.h>

const MAX = 100;

void inputArrayM(int arr[], int* size);
void inputArrayS(int arr[], int* size);
void outputArrayM(int arr[], int size);
void outputArrayS(int arr[], int size);
void cpyArr(int arrM[], int* sizeM, int arrS[], int sizeS);
void concatArr(int arrM[], int* sizeM, int arrS[], int sizeS);
void divArr(int arrM[], int* sizeM, int arrS[], int* sizeS, int pos);
int main(){

    int arr1[MAX];
    int arr2[MAX];
    int sizeMain1;
    int sizeMain2;
    int num;
    //I
    printf("\nNhap mang 1");
    inputArrayM(arr1, &sizeMain1);
    printf("\nNhap mang 2");
    inputArrayS(arr2, &sizeMain2);
    //printf("Nhap vi tri xoa: ");
    //scanf("%d", &num);

    //p
    //cpyArr(arr1, &sizeMain1, arr2, sizeMain2);
    //concatArr(arr1, &sizeMain1, arr2, sizeMain2);
    //divArr(arr1, &sizeMain1, arr2, &sizeMain2, num);

    //O
    printf("\nMang 1 ne: ");
    outputArrayM(arr1, sizeMain1);
    printf("\nMang 2 ne: ");
    outputArrayS(arr2, sizeMain2);

    return 0;
}

void inputArrayM(int arr[], int* size){

    printf("\nNhap kich thuoc: ");
    scanf("%d", size);

    for(int i = 0; i <= *size - 1; i++){
        printf("\nArray[%d] = ", i);
        scanf("%d", &arr[i]);

    }
}
void inputArrayS(int arr[], int* size){
    printf("\nNhap kich thuoc: ");
    scanf("%d", size);

    for(int i = 0; i <= *size - 1; i++){
        printf("\nArray[%d] = ", i);
        scanf("%d", &arr[i]);

    }
}
void outputArrayM(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }
}
void outputArrayS(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }
}

/*
    1. Sao chép mảng: Nhận vào 2 mảng 1 và 2
    sao chép mảng 2 vào mảng 1
*/
void cpyArr(int arrM[], int* sizeM, int arrS[], int sizeS){
    *sizeM = 0;

    for(int i = 0; i < sizeS; i++){
        arrM[i] = arrS[i];
    }
    *sizeM = sizeS;
}
/*
  2. Nối mảng: Hàm nhận vào 2 mảng 1 và 2
    nối 2 mảng vào mảng 1
*/
void concatArr(int arrM[], int* sizeM, int arrS[], int sizeS){
    for(int i = 0; i <= sizeS - 1; i++){
        arrM[*sizeM] = arrS[i];
        (*sizeM)++;
    }

}
/*
 3. Tách mảng: Hàm nhận vào 2 mảng 1 và 2
    và 1 pos
    tách mảng 1 thành 2 phần từ vị trí pos
    phần bị tách sẽ lưu vào mảng 2
*/
void divArr(int arrM[], int* sizeM, int arrS[], int* sizeS, int pos){
/*
    4.Đảo ngược mảng: hàm nhận vào mảng,
    đảo ngược mảng đó
*/
void reverseArr(int arrM[], int* sizeM, int arrS[], int* sizeS){
    *sizeS = 0;
    for(int i = 0; i <= *sizeM/2 - 1; i++){
        int tmp = arrM[i ]
    }
}


    *sizeS = 0;
    for(int i = pos; i <= *sizeM - 1; i++){
        arrS[*sizeS] = arrM[i];
        (*sizeS)++;
    }
    *sizeM = pos;

}
