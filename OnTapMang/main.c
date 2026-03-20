#include <stdio.h>
#include <stdlib.h>
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
/*
    -Hàm tính tổng các phần tử trong mảng
    -Hàm tính trung bình cộng của các phần tử trong mảng
    -Tính trung bình cộng của các phần tử trong mảng
    -Tính tổng các phần tử có giá trị là chẵn
    -Tính tổng các phần tử có vị trí chẵn
    -Tính tổng các số nguyên tố trong mảng
    -Tìm giá trị nhỏ nhất của mảng
    -Tìm giá trị lớn nhất của mảng
    -Tìm tích lớn nhất của 2 số trong mảng
    -ArrayAssignment: gán mảng | dán mảng
    -cpyArray : sao chép mảng
    -concatArray : nối mảng
    -reverseArray: đảo ngược mảng
    dán đối xứng | nhét | swap đối xứng |duyệt ngược
    -Hàm nhận vào arr, và key
    xem thử là key có tồn tại trong arr không
    nếu có tồn tại return vị trí phát hiện key
    nếu ko return -1
    -Hàm nhận vào arr, key, arrR
    tìm xem key tồn tại ở các vị trí nào trong arr
    lưu các vị trí vào arrR
    -compareArray: so sánh mảng
    -hàm nhận vào arr1[], arr2[]
    so sánh 2 mảng return 1 arr1 > arr2
                         -1 arr1 < arr2
                          0 arr1 == arr2
    arr1 2 1 5 7
    arr2 2 1 3 7 6 9
    ==> arr1 lớn hơn ==> return 1
    -1.insteadArr(arr[], pos, key);
    trong arr thay thế pt ở pos bằng key
    arr: 2 4 6 8 10
    i  : 0 1 2 3 4   pos 2 key 9
    ==> arr: 2 4 9 8 10

    -2. insertArray(arr[], pos, key);
    nhét key vào vị trí thứ pos trong mảng
    arr : 2 4 6 8 10
    i   : 0 1 2 3 4  pos: 2 key: 9
    ==> arr: 2 4 9 6 8 10

    -3.deleteArray(arr[], pos);
    nhét key vào vị trí thứ pos trong mảng
    arr : 2 4   8 10
    i   : 0 1 2 3 4  pos: 2
    ==> arr: 2 4 8 10

    -4.checkAnna(arr[])
    kiểm tra con arr có đối xứng hay không ?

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
    -Splice : xóa 1 phần tại vị trí pos 1 lượng


*/
int sumAllEleInArr(int arr[], int size);
float sumAllAvgInArr(int arr[], int size);
float sumAllAvgInArrV2(int arr[], int size);
int sumValEvenInArr(int arr[], int size);
int sumPosEvenInArr(int arr[], int size);
int checkPrime(int n);
int sumPrimeInArr(int arr[], int size);
int findMaxInArr(int arr[], int size);
int findMinInArr(int arr[], int size);
int getHighestMul2NumbArr(int arr[], int size);
void cpyArr(int arr1[], int* size1, int arr2[], int size2);
void cpyArrV2(int arr1[], int* size1, int arr2[], int size2);
void concatArr(int arr1[], int* size1, int arr2[], int size2);
void reverseArr(int arr[], int size);
int findKeyInArr(int arr[], int size, int key);
int findListInArr(int arr[], int size, int arrR[], int* sizeR, int key);
int cmpInArr(int arr1[], int size1, int arr2[], int size2);
int divideInArr(int arr1[], int* size1, int arr2[], int* size2, int pos);
void instead(int arr[], int pos, int key);
int insertInArr(int arr[], int* size , int pos, int key);
int deleteByPos(int arr[], int* size, int pos);
int checkAnna(int arr[], int size);
int removeKey(int arr[], int* size, int key);
int removeDup(int arr[], int* size);
int splice(int arr[], int* size, int pos, int amount);
int arrInArr(int arr[], int size, int arr2[], int size2);
int delSubInArr(int arr[], int* size, int arr2[], int size2);
void insertArrInArr(int arr[], int* size, int arrS[],int sizeS, int pos);
int main()
{
    int arr[100] = {0,2,3,3,2,1,2,3};
    int size = 8;
    int arr2[100] = {1,2,3};
    int size2 = 3;
    //inputArr(arr, &size);
    //printf("sum all Ele: %d", sumAllEleInArr(arr, size));
    //printf("\nsum all avg in Ele: %f", sumAllAvgInArr(arr, size));
    //printf("\nSum all avg in V2: %f", sumAllAvgInArrV2(arr, size));
    //printf("\nSum val Even in Arr: %d", sumValEvenInArr(arr, size));
    //printf("\nSum pos Even in Arr: %d", sumPosEvenInArr(arr, size));
    //printf("\nSum prime in Arr: %d", sumPrimeInArr(arr, size));
    //printf("\nMax in arr: %d", findMaxInArr(arr, size));
    //printf("\nMin in arr: %d", findMinInArr(arr, size));
    //printf("Highest Mul in Arr: %d", getHighestMul2NumbArr(arr, size));
    //cpyArr(arr, &size, arr2, size2);
    //cpyArrV2(arr, &size, arr2, size2);
    //concatArr(arr, &size, arr2, size2);
    //reverseArr(arr, size);
    //findKeyInArr(arr, size, 2);
    //printf("\nKey o vi tri : %d", findKeyInArr(arr, size, 9));
    //findListInArr(arr, size, arr2, &size2, 2);
    //printf("%d",cmpInArr(arr, size, arr2, size2));
    //divideInArr(arr, &size, arr2, &size2, 3);
    //instead(arr, 3, 9);
    //insertInArr(arr, &size, 3, 7);
    //printf("Delete: %d",deleteByPos(arr, &size, 3));

    /*if(checkAnna(arr, size)){
        printf("\nis anna");
    }else{
        printf("\n is not anna");
    }*/

    removeKey(arr, &size, 3);
    //removeDup(arr, &size);
    //splice(arr, &size, 1, 3);
    //insertArrInArr(arr, &size, arr2, size2, 2);
    /*int re = arrInArr(arr, size, arr2, size2);
    printf("Result: %d", re);
    printf("\nMang ne arr: ");
    outputArr(arr, size);

    printf("\nMang ne arr2: ");
    outputArr(arr2, size2);*/
     printf("\nMang ne arr: ");
    outputArr(arr, size);
    return 0;
}

void insertArrInArr(int arr[], int* size, int arrS[],int sizeS, int pos){

    for(int i = *size - 1; i >= pos; i--){
        arr[i + sizeS] = arr[i];
    }
    (*size) += sizeS;
    for(int i = 0; i <= sizeS - 1; i++){
        arr[pos] = arrS[i];
        pos++;
    }

}


int delSubInArr(int arr[], int* size, int arr2[], int size2){
    int result;
    do{
        int pos = arrInArr(arr, *size, arr2, size2);
        result = splice(arr, size, pos, size2);
    }while(result == 1);

}
int arrInArr(int arr[], int size, int arr2[], int size2){
    for(int i = 0; i <= size - 1; i++){
        //Có pt nào bằng pt đầu tiên của sub k
        if(arr[i] == arr2[0]){
            // lưu lại vị trí phát hiện ra
            for(int j = 0; j <= size2 - 1; j++){
                if(arr[i + j] == arr2[j]){
                    if(j == size2 - 1) return i;
                }else{
                    break;
                }
            }
        }
    }
    return -1;
}

int splice(int arr[], int* size, int pos, int amount){

    if(pos < 0 || pos >= *size) return 0;
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + amount];
    }
    (*size) -= amount;
    return 1;
}

int removeDup(int arr[], int* size){
    for(int i = 0; i <= *size - 2; i++){
        for(int j = i + 1; j <= *size - 1; j++){
            if(arr[i] == arr[j]){
                deleteByPos(arr, size, j);
                j--;
            }

        }

    }
}

int removeKey(int arr[], int* size, int key){
    for(int i = 0; i <= *size - 1; i++){
        if(arr[i] == key){
            deleteByPos(arr, size, i);
            i--;
        }
    }

}

int checkAnna(int arr[], int size){
    for(int i = 0; i <= size/2 - 1; i++){
        if(arr[i] == arr[size - 1- i]){
            return 1;
        }
    }
    return 0;
}

int deleteByPos(int arr[], int* size, int pos){
    int tmp = arr[pos];
    if(pos < 0 || pos > *size - 1) return 0;
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + 1];
    }
    (*size)--;
    return tmp;
}

int insertInArr(int arr[], int* size , int pos, int key){
   if(pos < 0 || pos > *size) return 0;
   for(int i = *size - 1; i >= pos; i--){
        arr[i + 1] = arr[i];
   }
   arr[pos] = key;
   (*size)++;

}

void instead(int arr[], int pos, int key){
    arr[pos] = key;
}

int divideInArr(int arr1[], int* size1, int arr2[], int* size2, int pos){
    *size2 = 0;
    for(int i = pos; i <= *size1 -1; i++){
        arr2[*size2] = arr1[i];
        (*size2)++;
    }
    (*size1) = pos;

}

int cmpInArr(int arr1[], int size1, int arr2[], int size2){
    int size = size1 < size2 ? size1 : size2;
    for(int i = 0; i <= size - 1; i++){
        if(arr1[i] > arr2[i]) return 1;
        else if(arr1[i] < arr2[i]) return -1;
    }
    if(size1 > size2) return 1;
    else if(size1 < size2) return -1;
    else return 0;

}

int findListInArr(int arr[], int size, int arrR[], int* sizeR, int key){
    *sizeR = 0;
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            arrR[*sizeR] = i;
            (*sizeR)++;
        }
    }

}


int findKeyInArr(int arr[], int size, int key){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            return i;
        }
    }
    return -1;
}

void reverseArr(int arr[], int size){
    for(int i = 0; i <= size/2 - 1; i++){
        int tmp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = tmp;
    }
}

void concatArr(int arr1[], int* size1, int arr2[], int size2){
    for(int i = 0; i <= size2 - 1; i++){
        arr1[*size1] = arr2[i];
        (*size1)++;
    }


}

void cpyArrV2(int arr1[], int* size1, int arr2[], int size2){
    *size1 = 0;
    for(int i = 0; i <= size2 - 1; i++){
        arr1[*size1] = arr2[i];
        (*size1)++;
    }


}

void cpyArr(int arr1[], int* size1, int arr2[], int size2){
    for(int i = 0; i <= size2 - 1; i++){
        arr1[i] = arr2[i];
    }
    (*size1) = size2;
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


int findMinInArr(int arr[], int size){
     int min = arr[0];
        for(int i = 1; i <= size - 1; i++){
            if(min > arr[i]){
                min = arr[i];
            }
        }
        return min;
}

int findMaxInArr(int arr[], int size){
    int max = arr[0];
    for(int i = 1; i <= size - 1; i++){
        if(max < arr[i]){
            max = arr[i];
        }
    }
    return max;

}

int sumPrimeInArr(int arr[], int size){
    int sum = 0;
    for(int i = 0; i <= size - 1; i++){
        if(checkPrime(arr[i]) != 0){
            sum += arr[i];
        }
    }
    return sum;

}

int checkPrime(int n){
    for(int i = 2; i <= n - 1; i++){
        if(n % i == 0){
            return 0;
        }
    }
    return n >= 2;
}

int sumPosEvenInArr(int arr[], int size){
    int sum = 0;
    for(int i = 0; i <= size - 1; i++){
        if(i % 2 == 0){
            sum += arr[i];
        }
    }
    return sum;
}

int sumValEvenInArr(int arr[], int size){
    int sum = 0;
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] % 2 == 0){
            sum += arr[i];
        }
    }
    return sum;
}

int sumAllEleInArr(int arr[], int size){
    int sum = 0 ;
    for(int i = 0; i <= size - 1; i++){
        sum += arr[i];
    }
    return sum;

}

float sumAllAvgInArrV2(int arr[], int size){
    int sum = 0;

    for(int i = 0; i <= size - 1; i++){
        sum += arr[i];
    }
    return (float)sum / size;

}

float sumAllAvgInArr(int arr[], int size){
    return (float)sumAllEleInArr(arr, size) / size;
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
