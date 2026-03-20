#include <stdio.h>
#include <stdlib.h>
/*
    2.Nhập vào number => tìm số đảo ngược của nó
    3.Nhập vào number kiểm tra xem nó có phải là dãy anna không ?
    4.Nhập vào number xóa các digit bị trùng trong number
    5.Nhập vào number tìm dãy tiến con có tổng các chữ số lớn nhất
    101927125 => 019

*/
int main()
{
    int number;

    printf("Enter number: ");
    scanf("%d", &number);

    int sum = 0;

    /*for( ; number < 0; ){ 2958
        sum = number % 10; // sum = 8
        printf("%d", sum); 8
        number = number / 10;
    }*/

    do{
        sum = 0;
        sum = number % 10; // sum = 8
        printf("%d",sum); in 8 ra
        number = number / 10; 295

    }while(number != 0);

    return 0;
}
