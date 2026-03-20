#include <stdio.h>
#include <stdlib.h>
void q6(int arr[], int size);
void output(int arr[], int size);
int main()
{
    int arr[100] = {2,3,1,5};
    int size = 4;
    q6(arr, size);
    output(arr, size);
    return 0;
}

void output(int arr[], int size){
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }
}

void q6(int arr[], int size){
    for(int i = 0; i <= size/2 - 1; i++){
        int tmp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = tmp;
    }
}
