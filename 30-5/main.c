#include <stdio.h>
#include <stdlib.h>
/*
    30-5
    Viết hàm nhận vào n, tìm số fibonancci ở vị trí thứ n


*/
int fibonancci(int n);
int fibonancciC2(int n);
int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);
    int fibo = fibonancci(n);

    printf("Result: %d", fibo);
    return 0;
}
int fibonancci(int n){
    int prev = 0, curr = 1, result = 1;
    for(int i = 1; i < n; i++){
        result = prev + curr;
        prev = curr;
        curr = result;

    }
    return result;
}
int fibonancciC2(int n){
    if(n == 1 || n == 2) return 1;
    return fibonancciC2(n - 1) + fibonancciC2(n - 2);
}
