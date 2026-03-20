#include <stdio.h>
#include <stdlib.h>
int q3(int arr[], int size, int key);
int main()
{
    int arr[100] = {2,0,1,4,3,6,4,7,9};
    int size = 8;
    int key;

    printf("\nKey: ");
    scanf("%d", &key);

    printf("ham tra ve: %d", q3(arr, size, key));
    return 0;
}

int q3(int arr[], int size, int key){
    for(int i = 0; i <= size - 1; i++){
        if(arr[i] == key){
            return i;
        }
    }
    return -1;
}
