#include <stdio.h>
#include <stdlib.h>
/* 12-checkPrime
    Nhập vào số nguyên number, kiểm tra xem số đó có phải
    số nguyên tố không ?
    là số chia hết cho 1 và chính nó
    B1.số nguyên là số >= 2 trước đã
    B2. number có chia hết cho ai từ 2 đến tiệm cận không?

*/
int main()
{
    int number;
    int flag = 1; // true: niềm tin

    printf("Nhap number: ");
    scanf("%d", &number);

    if(number >= 2){
        for(int i = 2; i <= number - 1; i++){
           if(number % i == 0){
                flag = 0; // false| niềm tin biến mất
                break; // nghỉ| kết thúc loop chứa nó
           }
        }
        if(flag == 1){
            printf("\n%d is prime", number);
        }else{
            printf("\n%d is not prime", number);
        }
    }else{
        printf("\n%d is not a prime", number);
    }
    return 0;
}
