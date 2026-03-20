#include <stdio.h>
#include <stdlib.h>
//41- insertArray
/*
    1.insteadArr(arr[], pos, key);
    trong arr thay thế pt ở pos bằng key
    arr: 2 4 6 8 10
    i  : 0 1 2 3 4   pos 2 key 9
    ==> arr: 2 4 9 8 10

    2. insertArray(arr[], pos, key);
    nhét key vào vị trí thứ pos trong mảng
    arr : 2 4 6 8 10
    i   : 0 1 2 3 4  pos: 2 key: 9
    ==> arr: 2 4 9 6 8 10

    3.deleteArray(arr[], pos);
    nhét key vào vị trí thứ pos trong mảng
    arr : 2 4   8 10
    i   : 0 1 2 3 4  pos: 2
    ==> arr: 2 4 8 10

    4.checkAnna(arr[])
    kiểm tra con arr có đối xứng hay không ?

*/
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
void insteadArr(int arr[], int pos, int key);
int insertArr(int arr[], int* size, int pos, int key);
int deleteArr(int arr[], int* size, int pos);
int checkAnna(int arr[], int size);

int main()
{
    int arr[100] = {2,3,3,2} ;
    int size = 4;

    //inputArr(arr, &size);
    printf("\nMang ne: ");
    //insteadArr(arr, 2, 5);
    //insertArr(arr, &size, 2, 5);
    //int value = deleteArr(arr, &size, 3);
    int value = checkAnna(arr, size);
    outputArr(arr, size);

    if(value == 1){
        printf("\nMang doi xung");
    }else{
         printf("\nMang khong doi xung");
    }
    //printf("\nSo da xoa la : %d", value);
    return 0;
}

int checkAnna(int arr[], int size){
    for(int i = 0; i <= size/2 - 1; i++){
        if(arr[i] == arr[size - 1 - i]){
            return 1;
        }
    }
    return 0;

}
int deleteArr(int arr[], int* size, int pos){
    if(pos < 0 || pos > *size - 1) return 0;
    int value = arr[pos];
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + 1];

    }
    (*size)--;
    return value;
}

int insertArr(int arr[], int* size, int pos, int key){
    if(pos < 0 || pos > *size) return 0;
    for(int i = *size - 1; i >= pos; i--){
        arr[i + 1] = arr[i];
    }
    arr[pos] = key;
    (*size)++;
    return 1;
}

void insteadArr(int arr[], int pos, int key){
    arr[pos] = key;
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
    B2.1
    xóa hết phần tử thỏa:
    hàm nhận vào 1 mảng, key
    xóa hết key trong mảng
    => tìm phần tử trong mảng và delete
    f([3,1,2,3,5,4,3,6]) => [1,2,5,4,6]
    đánh dấu vòng lặp(loop , while)
    c1: hàm delete
    duyệt arr tìm arr[i] == 3
    gọi hàm delete xóa phần tử i

    c2: arr [3,1,2,3,5,4,3,6]
        tmp 1,2,5,4,6
        nhét arr vào tmp trừ arr[i] == 3
        cpy tmp vào arr


    B2.2
    hàm nhận vào 1 mảng
    removeDuplicate : xóa trùng
    => k còn phần tử nào trùng cả
    2,1,3,5,2,4,5,3 => 2 1 3 5 4
    cách 1:
    => tìm phần tử trong mảng, copyArr, nhét
    arr: 2,1,3,5,2,4,5,3
    tmp:
    duyệt mảng arr xem arr[i]
    có tồn tại trong tmp k
    nếu arr[i] k tồn tại trong tmp
    thì nhét vào arr[i] vào

    cách 2
    => tìm kiếm, count, delete
    arr: 2,1,3,5,2,4,5,3


    B3 nhét 1 mảng khác vào 1 mảng gốc ở vị trí nào đó
    hàm nhận vào arrMain, arrSub, pos
    => Nhét sub vào main ở vị trí pos
    => ứng dụng insert | nhét
    arr: 2       4 6 8
    i:   0 1 2 3        size 4
    sub: 1 3 5 size 3 pos 1

    B4 xóa 1 mảng sub trong mảng arr
*/
