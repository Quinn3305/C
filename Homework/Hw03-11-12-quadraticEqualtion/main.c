#include <stdio.h>
#include <stdlib.h>
/*
    B3: QuadraticEqualtion : giải phương trình bậc 2
    xin người dùng nhập vào a b c
    tìm x trong pt ax^2 + bx + c = 0 vd
    3^7 = pow(3, 7)
    căn bậc 2 của 5 => sprt(5)
    căn bậc 7 của 5 => pow (5, 1.0/7)

    B. Giải phương trình bậc 2
        Bước 1: Tính Δ = b2-4ac
        Bước 2: So sánh Δ với 0
            Δ < 0 => phương trình (1) vô nghiệm
            Δ = 0 => phương trình (1) có nghiệm kép x1 = x2 = -b /2a
            Δ > 0 => phương trình (1) có 2 nghiệm phân biệt, ta dùng công thức nghiệm sau:

*/
int main(){
    float a;
    float b;
    float c;

    printf("Nhap so a: ");
    scanf("%d", &a);

    printf("Nhap so b: ");
    scanf("%d", &b);

    printf("Nhap so c: ");
    scanf("%d", &c);

    // Bước 1: tính delta
    float delta;
    delta = 0;
    delta = pow(b,2) - 4 * a * c;

    //Bước 2: ss
    if(a == 0){
        if(b != 0){
            printf("Phuong trinh co 1 nghiem: %.f", -c / b);
        }else{
            if(c == 0){
                printf("Phuong trinh có 1 nghiem");
            }else{
                printf("Error");
            }
        }
    }else{
        if(delta > 0){
            printf("Phuong trinh co 2 nghiem:\n");
            printf("x1 =%.f\n", (-b + sqrt(delta)) / (2 * a));
            printf("x2 =%.f\n", (-b - sqrt(delta)) / (2 * a));
        }else if(delta == 0){
            printf("Phuong trinh co 1 nghiem kep:\n");
            printf("x1 = x2 = %.f", (-b) / (a * 2));
        }else{
            printf("Phuong trinh co vo so nghiem");
        }
    }
     return 0;
    }


