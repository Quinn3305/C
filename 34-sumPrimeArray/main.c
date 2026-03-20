#include <stdio.h>
#include <stdlib.h>
//34-sumPrimeArray
const int MAX = 100;
void inputArr(int arr[], int* size);
void outputArr(int arr[], int size);
//sumPrimeInArray : tính tổng các số nguyên tố trong mảng
// mảng
int isPrime(int number);
int sumPrimeInArr(int arr[], int size);
int main()
{
    int arr[MAX];
    int size;
    //I
    inputArr(arr, &size);
    //P

    //O
    printf("\nMang ne: ");
    outputArr(arr, size);
    printf("\nTong so nguyen to: %d",
           sumPrimeInArr(arr, size));
    return 0;
}

int sumPrimeInArr(int arr[], int size){
    int sumPrime = 0;
    for(int i = 0; i <= size - 1; i++){
        if(isPrime(arr[i]) != 0){
            sumPrime += arr[i];
        }
    }
    return sumPrime;
}

int isPrime(int number){
    for(int i = 2; i < number; i++){
        if(number % i == 0){
            return 0;
        }
    }
    return number >= 2;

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
