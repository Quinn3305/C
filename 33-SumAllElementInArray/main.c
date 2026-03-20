#include <stdio.h>
#include <stdlib.h>
//33-SumAllElementInArray
//Viết 2 hàm nhập mảng và xuất mảng
const int MAX = 100;
//Hàm nhập mảng
void inputArray(int array[], int* size);
void outputArray(int array[], int size);
//sumAllElementInArray

//Hàm tính tổng các phần tử trong mảng
int sumAllElementInArray(int array[], int size);

//Hàm tính trung bình cộng của các phần tử trong mảng
//avgAllElementInArray
float avgAllElementInArray(int array[], int size);

int main (){
    int arr[MAX];
    int size ;
    inputArray(arr, &size);
    printf("\nMang vua nhap ne: ");
    outputArray(arr, size);
    //sài hàm
    printf("\nTong ne %d",
           sumAllElementInArray(arr, size));

    printf("\nTrung binh cong ne: %f", avgAllElementInArray(arr,size));

    return 0;

}
float avgAllElementInArray(int array[], int size){
    return (float)sumAllElementInArray(array, size)/size;
}
int sumAllElementInArray(int array[], int size){
    int sum = 0;
    for(int i = 0; i <= size - 1; i++){
        sum += array[i];
    }
    return sum;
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

//1.viết hàm tính tổng các phần tử có vị trí là chẵn
//2.viết hàm tính tổng các phần tử có giá trị là chẵn
//3.                                  là số nguyên tố









