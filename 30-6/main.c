#include <stdio.h>
#include <stdlib.h>
/*
    30-6
    Viết hàm nhận vào n, tính tổng các số chẵn từ 1 đến n

*/
int sumEven(int n);
int main()
{
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    printf("Result: %d", sumEven(n));
    return 0;
}
int sumEven(int n){
    int result = 0;
    for(int i = 1; i <= n; i++){
        if(i % 2 == 0){
            result += i;
        }
    }
    return result;
}
