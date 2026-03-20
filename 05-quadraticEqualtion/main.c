#include <stdio.h>
#include <stdlib.h>
/* 05-QuadraticEqualtion
xin người dùng nhập vào a b c
tìm nghiệm của pt ax^2 + bx + c = 0
*/
int main()
{
    //I
    float a;
    float b;
    float c;
    //Single responsive principal OLID : một khối đảm nhận 1 vai trò
    printf("\nNhap a: ");
    scanf("%f", &a);

    printf("\nNhap b: ");
    scanf("%f", &b);

    printf("\nNhap c: ");
    scanf("%f", &c);

    //P và O :bx + c =0
    if(a == 0){ //bx + c = 0
        if(b == 0){ // c = 0
            if(c == 0){
                printf("\nPt vo so nghiem");
            }else{
                printf("\nPt vo nghiem");
            }
        }else{ //b != 0
            printf("\nPt 1 nghiem x = %f", -c/b);
        }
    }else{
        float delta = b*b - 4*a*c;
        //xét delta với 0
        if(delta > 0) {
            float x1 = (-b + sqrt(delta))/(2*a);
            float x2 = (-b - sqrt(delta))/(2*a);
            printf("\nPt co 2 nghiem phan biet: ");
            printf("\nx1 = %f", x1);
            printf("\nx2 = %f", x2);
        }else if(delta == 0){
            printf("\nPt có nghiem kep x = %f", -b/(2*a));
        }else{
            printf("\nPt vo nghiem");
        }
    }



    return 0;
}
