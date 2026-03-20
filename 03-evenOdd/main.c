#include <stdio.h>
#include <stdlib.h>
// 03-evenOdd
// lưu trữ một số nguyên dương
// kiểm tra xem số nguyên dương đó là chẵn hay lẽ
// in ra màn hình kết quả vừa kiểm tra

int main()
{
    //I:
    int number = 8;
    // P và O:
    if(number % 2 == 0){
        printf ("This %d is even", number);
    }else {
        printf ("This %d is odd", number);
    }
    //& và binary + ternary cách viết if kiểu rút gọn

    //xin người dùng cho mình 1 số nguyên từ bàn phím

    int number;
    printf("\nPlz, Input & number: ");
    scanf("%d", &number);
    if(number % 2 == 0){
        printf ("This %d is even", number);
    }else {
        printf ("This %d is odd", number);
    }
    /*
    B1: xin người dùng nhập vào a b c là 3 số nguyên
    tìm xem biến nào trong a b c có gia trị lớn nhất
    vd a có giá trị lớn nhất: a > b && a > c
    a và b cùng lớn nhất: a == b && a > c
    3 biến bằng nhau : a == b && b == c

    B2: xin người dùng nhập a b c là đại diện độ dài của 3 cạnh
    kiểm tra xem a b c có tạo thành tam giác không?
    nếu có thì phải là tam giác gì ?
    tam giác là khi 2 cạnh bất kỳ cộng lại lớn hơn cạnh còn lại

    B3: QuadraticEqualtion : giải phương trình bậc 2
    xin người dùng nhập vào a b c
    tìm x trong pt ax^2 + bx + c = 0
    3^7 = pow(3, 7)
    căn bậc 2 của 5 => sprt(5)
    căn bậc 7 của 5 => pow (5, 1.0/7)
    */
    return 0;
}

