#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*
    3. Nhập vào vào n ,
    tính tổng các chữ số của n

*/
int sumAllDigit(int n);

int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int number = sumAllDigit(n);
    printf("%d",number);
    return 0;
}

int sumAllDigit(int n){
    int sum = 0;
    while(n != 0){
        sum += n % 10;
        n /= 10;
    }
    return sum;
}
