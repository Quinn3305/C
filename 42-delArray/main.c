#include <stdio.h>
#include <stdlib.h>
//42-delArray
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
/*
    Bài 2.1
    xóa hết phần tử thỏa: hàm nhận vào 1 mảng, key
    xóa hết key trong mảng ==> tìm phần tử trong mảng và delete
    f([3,1,2,3,5,4,3,6], 3) => [1,2,5,4,6]
    đánh dấu vòng lặp (loop, while)

    c1: Hàm delete
    duyet arr tìm arr[i] == 3
    gọi hàm delete xóa phần tử i

    c2: arr : [3,1,2,3,5,4,3,6]
    tmp:
    nhét arr vào tmp trừ arr[i] == 3
    cpy tmp vào arr

    Bài 2.2
    Hàm nhận vào 1 mảng
    removeDuplicate : xóa trùng
    => ko còn phần tử nào trùng cả
    2,1,3,5,2,4,5,3 => 2 1 3 5 4
    Cách 1:
    => tìm phần tử trong mảng, copyArray, nhét
    arr: 2, 3, 1, 5, 2, 4, 5, 3
    tmp:
    duyệt mảng arr xem arr[i]
    có tồn tại trong tmp ko
    nếu arr[i] ko tồn tại trong tmp
    thì nhét arr[i] vào

*/
int removeKey(int arr[], int* size, int key);
int removeKeyV2(int arr[], int* size, int key);
int deleteByPos(int arr[], int *size, int pos);
int search(int arr[], int size, int key);
int removeDuplicate(int arr[], int* size);
int removeDuplicate(int arr[], int* size);
int main()
{
    int arr[] = {3, 1, 2, 3, 5, 4, 3, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    //int count = removeKeyV2(arr, &size, 3);
    //printf("\nArr: ");
    //outputArr(arr, size);
    //printf("\nSo phan tu bi xoa: %d", count);
    removeDuplicateV2(arr, &size);
    outputArr(arr, size);
    return 0;
}


int removeDuplicateV2(int arr[], int* size){
    for(int i = 0; i <= *size - 2; i++){
        for(int j = i + 1; j <= *size - 1; j++){
            if(arr[i] == arr[j]){
                deleteByPos(arr, size, j);
                j--;
            }
        }
    }
}

int removeDuplicate(int arr[], int* size){
    int tmp[MAX];
    int sizeTmp = 0;
    for(int i = 0; i <= *size - 1; i++){
        if(search(tmp, sizeTmp, arr[i]) == -1){
            tmp[sizeTmp] = arr[i];
            sizeTmp++;
        }
    }
    (*size) = 0;
    for(int i = 0; i <= sizeTmp - 1; i++){
        arr[*size] = tmp[i];
        (*size)++;
    }
}

int search(int arr[], int size, int key){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key) return i;
    }
    return -1;
}

int removeKeyV2(int arr[], int* size, int key){
    int count = 0;
    for(int i = 0; i <= *size - 1; i++){
        if(arr[i] == key){ //pt mà bằng key thì xóa
           deleteByPos(arr, size, i);
           i--; //lùi lại lấy đà
           count++;
        }
    }
    return count;
}
int deleteByPos(int arr[], int *size, int pos){
    if(pos < 0 || pos >= *size - 1);
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + 1];
    }
    (*size)--;
}

int removeKey(int arr[], int* size, int key){
    int tmp[MAX];
    int sizeTmp = 0;
    int count = 0;
    for(int i = 0; i <= *size - 1; i++){// duyệt mảng gốc
       if(arr[i] != key){ //Nếu phần tử nào khác key thì nhét
            tmp[sizeTmp] = arr[i]; //vào tmp
            sizeTmp++;
       }else{
            count++;
       }//tmp chứa các pt khác key
    }//cho arr cpy tmp nữa là xong
    (*size) = 0; // xóa mảng gốc
    for(int i = 0; i <= sizeTmp - 1; i++){
        arr[*size] = tmp[i];
        (*size)++;
    }
    return count;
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
