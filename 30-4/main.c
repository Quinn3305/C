#include <stdio.h>
#include <stdlib.h>
/*
    30-4
    Viết hàm nhận vào n, tính n giai thừa nhận vào n
    --> hàm nhận từ mình
    --> hàm có đầu vào tính mà ko in
    --> ko printf
    --> return
    --> có đầu ra

*/

int factorial(int n);
int main()
{
    int number;
    printf("Enter number: ");
    scanf("%d", &number);
    int n = factorial(number);
    printf("%d", n);
    return 0;
}
int factorial(int n){
    int result = 1;
    for(int i = 1; i <= n ;i++){
        result *= i;
    }
    return result;
}
int factorialC2(int n){
    if(n == 1 || n == 0) return 1;
    return n * factorialC2(n - 1);
}


