#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
void cpyArr(int arr1[], int* size1, int arr2[], int size2);
void concatArr(int arr1[], int* size1, int arr2[], int size2);
void reverseArr(int arr[], int size);
int findKeyInArr(int arr[], int size, int key);
int findListInArr(int arr[], int size, int arrR[], int* sizeR, int key);
int cmpInArr(int arr1[], int size1, int arr2[], int size2);
int divideInArr(int arr1[], int* size1, int arr2[], int* size2, int pos);
int insertInArr(int arr[], int* size , int pos, int key);
int deleteByPos(int arr[], int* size, int pos);
int removeKey(int arr[], int* size, int key);
int removeDup(int arr[], int* size);
int splice(int arr[], int* size, int pos, int amount);
int arrInArr(int arr[], int size, int arr2[], int size2);
int delSubInArr(int arr[], int* size, int arr2[], int size2);
void insertArrInArr(int arr[], int* size, int arrS[],int sizeS, int pos);

*/
void outputArr(int arr[], int size);
void cpyArr(int arr1[], int* size1, int arr2[], int size2);
void concatArr(int arr1[], int* size1, int arr2[], int size2);
int findKey(int arr[], int size, int key);
void reverse(int arr[], int size);
int findKeyInList(int arr[], int size, int arr1[], int* size1, int key);
int cmpInArr(int arr[], int size, int arr1[], int size1);
int divideInArr(int arr[], int* size, int arr2[], int* size2, int pos);
int insertInArr(int arr[], int* size, int pos, int key);
int insertArrInArr(int arr[], int *size, int arr1[], int size1, int pos);
int delByPos(int arr[], int *size, int pos);
int removeKey(int arr[], int *size, int key);
int removeDup(int arr[], int *size);
int splice(int arr[], int *size, int pos, int amount);
int arrInArr(int arr[], int size, int arr2[], int size2);
int main()
{
    int arr[100] = {1,2,3,3,4,5,5,6,7};
    int size = 9;
    int arr1[100] = {3,4,5};
    int size1 = 3;
    //cpyArr(arr, &size, arr1, size1);
    //concatArr(arr, &size, arr1, size1);
    //reverse(arr, size);
    //printf("%d", findKey(arr, size, 4));
    //findKeyInList(arr, size, arr1, &size1, 3);
    //printf("%d", cmpInArr(arr, size, arr1, size1));
    //divideInArr(arr, &size, arr1, &size1, 4);
    //insertInArr(arr, &size, 3, 4);
    //insertArrInArr(arr, &size, arr1, size1, 3);
    //delByPos(arr, &size, 4);
    //removeKey(arr, &size, 5);
    //removeDup(arr, &size);
    //splice(arr, &size, 3, 3);
    printf("%d", arrInArr(arr, size, arr1, size1));
    outputArr(arr, size);
    //printf("\n");
    //outputArr(arr1, size1);

    return 0;
}

int arrInArr(int arr[], int size, int arr2[], int size2){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == arr2[0]){
            for(int j = 0; j <= size2 - 1; j++){
                if(arr[i + j] == arr2[j]){
                    if(j == size2 - 1) return i;
                }else break;
            }
        }
    }
    return -1;
}


int splice(int arr[], int *size, int pos, int amount){
    if(pos < 0 || pos > *size - 1) return 0;
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + amount];
    }
   (*size) -= amount;

}

int removeDup(int arr[], int *size){
    for(int i = 0; i <= *size - 2; i++){
        for(int j = i + 1; j <= *size - 1; j++){
            if(arr[i] == arr[j]){
                delByPos(arr, size, j);
                j--;
            }
        }
    }

}

int removeKey(int arr[], int *size, int key){
    for(int i = 0; i <= *size - 1; i++){
        if(arr[i] == key){
            delByPos(arr, size, i);
            i--;
        }
    }
}



int delByPos(int arr[], int *size, int pos){
    if(pos < 0 || pos > *size - 1) return 0;
    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + 1];
    }
    (*size)--;
    return 1;
}

int insertArrInArr(int arr[], int *size, int arr1[], int size1, int pos){
    if(pos < 0 || pos > *size - 1) return 0;
    for(int i = *size - 1; i >= pos; i--){
        arr[i + size1] = arr[i];
    }
    (*size) += size1;
    for(int i = 0; i <= size1 - 1; i++){
        arr[pos] = arr1[i];
        pos++;
    }

}


int insertInArr(int arr[], int* size, int pos, int key){
    if(pos < 0 || pos > *size - 1) return 0;
    for(int i = *size - 1; i >= pos; i--){
        arr[i + 1] = arr[i] ;
    }
    arr[pos] = key;
    (*size)++;
    return 1;
}

int divideInArr(int arr[], int* size, int arr2[], int* size2, int pos){

    *size2 = 0;
    for(int i = pos; i <= *size - 1; i++){
        arr2[*size2] = arr[i];
        (*size2)++;
    }
    (*size) = pos;
    return 1;

}

int cmpInArr(int arr[], int size, int arr1[], int size1){
    int sizeS = size < size1 ? size : size1;

    for(int i = 0; i <= sizeS - 1; i++){
        if(arr[i] > arr1[i]) return 1;
        else if(arr[i] < arr1[i]) return -1;
    }
    if(size > size1) return 1;
    else if(size < size1) return -1;
    else return 0;


}

int findKeyInList(int arr[], int size, int arr1[], int* size1, int key){
    *size1 = 0;
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            arr1[*size1] = i;
            (*size1)++;
        }
    }
    return -1;

}

int findKey(int arr[], int size, int key){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key) return i;
    }
    return -1;
}

void reverse(int arr[], int size){
    for(int i = 0; i <= size/ 2 - 1; i++){
        int tmp = arr[i];
        arr[i] = arr[size - i - 1] ;
        arr[size - i - 1] = tmp;
    }

}

void concatArr(int arr1[], int* size1, int arr2[], int size2){
    for(int i = 0; i <= size2 - 1; i++){
        arr1[*size1] = arr2[i];
        (*size1)++;
    }

}

void outputArr(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }

}
void cpyArr(int arr1[], int* size1, int arr2[], int size2){
    *size1 = 0;
    for(int i = 0; i <= size2 - 1; i++){

        arr1[*size1] = arr2[i];
        (*size1)++;

    }

}
