#include <stdio.h>
#include <stdlib.h>
/* 08-evenCount
Nhập vào 2 số nguyên start và end
in ra màn hình các số (chẵn) trong đoạn từ start đến end
đoạn lấy đầu mút khoảng ko lấy đầu mút
*/
int main()
{
    //I
    int start, end;
    int count = 0;

    printf("Nhap start: ");
    scanf("%d", &start);

    printf("Nhap end: ");
    scanf("%d", &end);

     for(int i = start; i <= end; i++){
        printf("%-5d", i);
    }
    printf("\n");
    if(start > end){
        int tmp = start;
            start = end;
            end = tmp;
    }
    for(int i = start; i <= end; i++){
        if(i % 2 == 0){
            printf("%-5d ", i);
            count++;
        }
    }
    printf("\nSo luong cac so chan ne %d", count);
    return 0;
}
/*
   2.In ra màn hình các số lẻ trong đoạn
*/

