#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*  18-perfectSquare
    Nhập vào number, kiểm tra xem number có phải
    là số chính phương không ?

    số chính phương là kết quả của một số nguyên nào đó ^ 2
vd:
9 : 1^2 2^2 3^2 => 9 là chính phương
16: 1^2 2^2 3^2 4^2 => 16 là chính phương
5 : 1^2 2^2 3^2 => 5 k phải là chính phương

*/
int main()
{
    float tmp2;
    int tmp1;
    int number;

    printf("Enter number: ");
    scanf("%d", &number);

    tmp1 = sqrt(number);
    tmp2 = sqrt(number);

    if(tmp1 == tmp2){
        printf("%d is a perfect square", number);

    }else{
        printf("%d is not a perfect square", number);
    }

    /*
        if(sqrt(number) == (int)sqrt(number)){
            printf("\n%d la so chinh phuong", number);
        }

    */



    return 0;
}
