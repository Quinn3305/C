#include <stdio.h>
#include <stdlib.h>
/*
    2.In ra màn hình các số lẻ trong đoạn
    3.Tính tổng các số lẻ trong đoạn
    4.Đếm xem có bao nhiêu số trong đoạn
    5.Đếm xem có bao nhiêu số chẵn trong đoạn
*/
int main()
{
    int start;
    int end;

    printf("Enter start: ");
    scanf("%d", &start);

    printf("Enter end: ");
    scanf("%d", &end);

    printf("2.In ra so le trong doan: ");
    for(int i = start; i <= end; i++){
        if(i % 2 != 0){
            printf("%-5d", i);
        }
    }

    printf("\n");

    printf("3.Tinh tong cac so le trong doan: ");
    int sumOdd = 0;
    for(int i = start; i <= end; i++){
        if(i % 2 != 0){
            sumOdd = sumOdd + i;
        }
    }
    printf("%d", sumOdd);

    printf("\n");

    printf("4.Dem xem co bao nhieu so trong doan: ");
    int count = 0;
    for(int i = start; i <= end; i++){
        count++;
    }
    printf("%d", count);

    printf("\n");

    printf("5.Dem xem co bao nhieu so chan trong doan: ");
    int countOdd = 0;
    for(int i = start; i <= end; i++){
        if(i % 2 == 0){
                countOdd++;
        }
    }
    printf("%d", countOdd);
    return 0;
}
