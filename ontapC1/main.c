#include <stdio.h>
#include <stdlib.h>
/*
    1. Sao chép mảng: Nhận vào 2 mảng 1 và 2
    sao chép mảng 2 vào mảng 1
    2. Nối mảng: Hàm nhận vào 2 mảng 1 và 2
    nối 2 mảng vào mảng 1
    3. Tách mảng: Hàm nhận vào 2 mảng 1 và 2
    và 1 pos
    tách mảng 1 thành 2 phần từ vị trí pos
    phần bị tách sẽ lưu vào mảng 2
    4.Đảo ngược mảng: hàm nhận vào mảng,
    đảo ngược mảng đó

*/
const MAX = 100;
void inputArray(int array[], int* size);
void outputArray(int array[], int size);
void cpyArr(int arrM[], int *sizeM, int arrS[], int sizeS);
void concatArr(int arrM[], int *sizeM, int arrS[], int sizeS);
void divArr(int arrM[], int* sizeM, int arrS[], int* sizeS, int pos);
void reverseArr(int arr[], int size);

int main()
{
    int arrM[100] = {3, 5, 7};
    int sizeM = 3;
    int arrS[100] = {2, 4, 6, 8};
    int sizeS = 4;
    //Dùng hàm CpyArr
    //cpyArr(arrM, &sizeM, arrS, sizeS);
    //concatArr(arrM, &sizeM, arrS, sizeS);
    //divArr(arrM, &sizeM, arrS, &sizeS, 1);


    //In kết quả
    printf("\nArrM = ");
    outputArray(arrM, sizeM);
    printf("\nArrS = ");
    outputArray(arrS, sizeS);
    return 0;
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

/*
    1. Sao chép mảng: Nhận vào 2 mảng 1 và 2
    sao chép mảng 2 vào mảng 1
*/


/*
    1. Sao chép mảng: Nhận vào 2 mảng 1 và 2
    sao chép mảng 2 vào mảng 1
    4 bước: đặt tên, cần, con trỏ và đầu ra
*/
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", array[i]);
    }
}
void cpyArr(int arrM[], int *sizeM, int arrS[], int sizeS){
    //1. Đánh mất chính mình
    *sizeM = 0;
    //2. Nhìn đối tượng
    for(int i = 0; i <= sizeS - 1; i++){
        arrM[i]= arrS[i]; // kỹ thuật đập đối xứng
    }
    *sizeM = sizeS;

}

/*
  2. Nối mảng: Hàm nhận vào 2 mảng 1 và 2
    nối 2 mảng vào mảng 1
*/

void concatArr(int arrM[], int* sizeM, int arrS[], int sizeS){
    // *sizeM = 0; thêm dòng này là thành copy ngay !!!
    for(int i = 0; i <= sizeS - 1; i++){ //kỹ thuật nhét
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
    // b1 xóa đồ đựng
    *sizeS = 0; // dòng lệnh không mất chỉ ko thấy
    // b2 nhét từng cắt vào mảng chứa pos
    for(int i = pos; i <= *sizeM - 1; i++){
        arrS[*sizeS] = arrM[i];
        (*sizeS)++;
    }
    //b3 giảm tầm nhìn người dùng
    *sizeM = pos;
}

/*
    4.Đảo ngược mảng: hàm nhận vào mảng,
    đảo ngược mảng đó
*/
void reverseArr(int arr[], int size){
    for(int i = 0; i <= size / 2 - 1; i++){
        //Swap
        int tmp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = tmp;
    }
}
/*
    b1 chuẩn bị tmp
    b2 nhét ngược
    b3 xóa arr
    b4 nhét ngược lên kỹ thuật đối xứng
*/


/*  B1 Hàm nhận vào 1 mảng và một số nguyên Key
tìm key có tồn tại trong mảng không nếu có
quăng ra vị trí quăng ra key nếu ko quăng ra -1
    B2 Hàm nhận vào 1 mảng tìm phần tử có giá trị lớn nhất trong mảng
*/
