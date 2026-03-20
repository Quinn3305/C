#include <stdio.h>
#include <stdlib.h>
/*
    30-7
    Viết hàm xin người dùng n, in ra màn hình
    các số lẽ từ 1 tới n


*/
void printOdd(void);
int main()
{
    printOdd();
    return 0;
}
void printOdd(void){
    int n;
    printf("Enter number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n; i++){
        if(i % 2 != 0){
            printf("%-5d", i);
        }
    }
}
