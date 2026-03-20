#include <stdio.h>
#include <stdlib.h>
/*  19-sumAllDigitInNumber
    Nhập vào số nguyên number, tính tổng các chữ số của số nguyên đó
    --mô tả--
    Nhập number: 2317 => 13
*/

int main()
{
    int number;

    printf("Enter number: ");
    scanf("%d", &number); //2317

    int sum = 0;
/*
    while(number > 0){
       sum = number % 10;
       number /= 10;
    }
*/
    int result;
    for( ; number > 0; number /= 10){
        sum = number % 10;
        result += sum;
    }
    printf("%d", result);
    return 0;
}
