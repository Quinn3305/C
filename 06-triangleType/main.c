#include <stdio.h>
#include <stdlib.h>
/*
    06-triangleType
    xin người dùng nhập vào a b c lần lượt là độ dài 3 cạnh
    kiểm tra xem a b c có tạo thành tam giác không ?
    nếu có thì nó là tam giác gì?
    */
int main()
{
    //I:
    float a;
    float b;
    float c;

    printf("\nNhap a: ");
    scanf("%f", &a);

    printf("\nNhap b: ");
    scanf("%f", &b);

    printf("\nNhap c: ");
    scanf("%f", &c);

    //P và O:
    if(a + b > c && b + c > a && a + c > b){
        //tam giác gì ?
        if(a == b || a == c || b == c){
            //cân
            if(a == b && b == c){
                printf("\nTam giac deu");
            }else if(a*a + b*b == c*c ||
                 b*b + c*c == a*a ||
                 a*a + c*c == b*b){
                printf("\nTam giac vuong can");
            }else{
                printf("\nTam giac can bth");
            }
        }else if(a*a + b*b == c*c || // có 1 góc vuông
                 b*b + c*c == a*a ||
                 a*a + c*c == b*b){
            printf("\nTam giac vuong");
        }else{
            printf("\nTam giac bth");
        }
    }else{
        printf("\nABC ko tao thanh tam giac");
    }
    return 0;
}
