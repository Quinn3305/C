#include <stdio.h>
#include <stdlib.h>
int q2(int arr[], int* size, int pos, int amount);
void output(int arr[], int size);
int main()
{

    int arr[100] = {2,0,1,4,3,6,5,7,9};
    int size = 8;
    int pos = 2;
    int amount = 5;

    q2(arr, &size, pos, amount);

    output(arr, size);
    return 0;
}

void output(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }

}
int q2(int arr[], int* size, int pos, int amount){
    if(pos < 0 || pos > *size - 1) return 0;

    for(int i = pos; i <= *size - 1; i++){
        arr[i] = arr[i + amount];
    }

    (*size) -= amount;

}
