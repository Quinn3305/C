#include <stdio.h>
#include <stdlib.h>
const MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
int findMax(int arr[], int size);
int findIndexByKeyInArr(int arr[], int size, int key);
int delEleByPosInArr(int arr[], int* size, int pos);
int insertEleInToArr(int arr[], int* size, int value, int pos);
int removeKeyInArray(int arr[], int size, int key);

int main()
{
    int arr[100] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int sizeMain = 10;
    //I
    inputArr(arr, &sizeMain);
    //int key;
    //printf("\nNhap key: ");
    //scanf("%d", &key);

    //P
    //int findMaxResult = findMax(arr, sizeMain);
    //int key1 = findIndexByKeyInArr(arr, sizeMain, key);
    //delEleByPosInArr(arr, &sizeMain, 4);
    insertEleInToArr(arr, &sizeMain, 11, 2);
    //O
    //printf("\nGia tri lon nhat ne: %d", findMaxResult);
    //printf("\nKey : %d", key1);

    printf("\nMang ne: ");
    outputArr(arr, sizeMain);
    return 0;
}
/*
    5.Tìm và xóa tất cả các key trong mảng
*/
int removeKeyInArray(int arr[], int size, int key){
    int count = 0;
    for(int = 0; i <= *size - 1; i++){ //Dò
        if(arr[i] == key){ //Tìm thấy
           delEleByPosInArr(arr, size, i); // xóa
           i--; // quan trọng
           count++; // Đếm
        }

    }
    return count;
}

/*
    4.Nhét phần tử tại pos vào mảng

*/
int insertEleInToArr(int arr[], int* size, int value, int pos){
    //pos
    if(pos < 0 || pos > *size){
        return 0;
    }
    for(int i = *size - 1; i >= pos; i--){
        arr[i+1] = arr[i];
    }
    arr[pos] = value;
    //Tăng size
    (*size)++;
    return 1;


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
/*
    1. Tim phan tu lon nhat trong mang
    4 buoc: ten can con tro dau ra
*/

int findMax(int arr[], int size){
    //1. Giả định phần tử đầu tiên lớn nhất
    int max = arr[0];
    //2. Duyệt qua từng phần tử
    for(int i = 1; i <= size - 1; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}
/*
    2.Hàm nhận vào key tìm key xem key nằm ở đâu trong mảng

*/
int findIndexByKeyInArr(int arr[], int size, int key){
     for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            return i;
        }
    }
    return -1;
}

/*
    3. Nhận vào mảng và pos xóa phần tử vị trí thứ pos trong mảng

*/
int delEleByPosInArr(int arr[], int* size, int pos){
     //ktr pos
     if(pos < 0 || pos > *size - 1){
        return 0;
     }
     //Đôn vào
     for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + 1];
     }
     //Ha size
     (*size)--;
     return 1;
}



/*
    1. Xóa các số bị trùng trong mảng
    vd: 5 7 7 7 5 4
    mong đợi 5 7 4

    2. Nhét mảng nhỏ vào mảng lớn ở vị trí pos
    arrM =

*/
