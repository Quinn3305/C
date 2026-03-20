#include <stdio.h>
#include <stdlib.h>
/*
    Nhập số nguyên n
    tìm digit lớn nhất trong số đó
    vd: n = 10297
*/
int main(){

    int n;
    int max = 0;
    int cal;

    printf("Enter n: ");
    scanf("%d", &n);

    if(n < 0) {
        printf("Error");
    }else{
        for( ;n != 0 ;n = n / 10 ){// 10297 / 10 = 1029;
           cal = n % 10; // cal = 7
           if(max < cal){ // max = 0 < cal = 7 thì đổi chỗ ko thì giữ nguyên
                max = cal; // cal rót vào max => max = 7
           }
        }
        printf("%d", max);
    }


    return 0;
}
