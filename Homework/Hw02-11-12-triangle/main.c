#include <stdio.h>
#include <stdlib.h>
/*
    B2: xin người dùng nhập a b c là đại diện độ dài của 3 cạnh
    kiểm tra xem a b c có tạo thành tam giác không?
    nếu có thì phải là tam giác gì ?
    (tam giác là khi 2 cạnh bất kỳ cộng lại lớn hơn cạnh còn lại)
*/
int main()
{
    int a;
    int b;
    int c;

    printf("Do dai canh a: ");
    scanf("%d", &a);

    printf("Do dai canh b: ");
    scanf("%d", &b);

    printf("Do dai canh c: ");
    scanf("%d", &c);

    if(a + b > c && a + c > b && b + c > a){
            if(a == b || b == c || c == a){
                if(a == b && b == c){
                    printf("Day la tam giac deu");
                }else if(pow(a,2) + pow(b,2) == pow(c,2) || pow(b,2) + pow(c,2) == pow(a,2) || pow(a,2) + pow(c,2) == pow(b,2)){
                    printf("Day la tam giac vuong can");
                }else{
                    printf("Day la tam giac can binh thuong");
                }
            }else if(pow(a,2) + pow(b,2) == pow(c,2) || pow(b,2) + pow(c,2) == pow(a,2) || pow(a,2) + pow(c,2) == pow(b,2)){
                printf("Day la tam giac vuong");
            }else{
                printf("Day la tam giac thuong");
            }
    }else{
        printf("Day khong phai la tam giac");
    }

    return 0;
}
