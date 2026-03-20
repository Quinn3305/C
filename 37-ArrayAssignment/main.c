#include <stdio.h>
#include <stdlib.h>
//37-ArrayAssignment
/*
    ArrayAssignment: gán mảng | dán mảng
    cpyArray : sao chép mảng
        copy thì như nào ?
        a = 10;
        a = b; => a copy b
        a là người đi copy : thay đổi giá trị
        b là người bị copy : ko thay đổi giá trị
    concatArray : nối mảng
    Hàm nhận vào mảng 1 | mảng 2 | mảng 3
    Hàm sau xử lý: mảng 1 ko đổi
                   mảng 2 ko đổi
                   mảng 3 sẽ là mảng 1 + mảng 2
                b1: xóa mảng 3
                b2: nhét mảng 1 vào 3
                b3: nhét mảng 2 vào 3
    reverseArray: đảo ngược mảng
        Hàm nhận vào 1 mảng duy nhất
        sau xử lý mảng đó bị đảo ngược
        c1: nhét
        c2: swap đối xứng
    dán đối xứng | nhét | swap đối xứng |duyệt ngược

*/

const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
void cpyArr(int arrM[], int* sizeM, int arrS[], int sizeS); //Gán đối xứng
void cpyArr2(int arrM[], int* sizeM, int arrS[], int sizeS); // kỹ thuật nhét
int main()
{
    int arrM[100] = {3,5,7,8,9,10};
    int arrS[100] = {1,6,8,2,6,3};
    int sizeM = 6;
    int sizeS = 6;

    //cpyArr(arrM, &sizeM, arrS, sizeS);
    cpyArr2(arrM, &sizeM, arrS, sizeS);
    printf("\nArr1: ");
    outputArr(arrM, sizeM);
    printf("\nArr2: ");
    outputArr(arrS, sizeS);
    return 0;
}

void cpyArr2(int arrM[], int* sizeM, int arrS[], int sizeS){
    //1. Xóa mảng đi copy
    *sizeM = 0;
    for(int i = 0; i <= sizeS - 1; i++){
        arrM[*sizeM] = arrS[i];
        (*sizeM)++;
    }

}

void cpyArr(int arrM[], int* sizeM, int arrS[], int sizeS){

    for(int i = 0; i <= sizeS - 1; i++){
        arrM[i] = arrS[i]; //Đập đối xứng
    }
    *sizeM = sizeS;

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
