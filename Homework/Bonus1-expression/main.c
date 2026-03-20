#include <stdio.h>
#include <stdlib.h>
/*
    Bài 1: Nhập số nguyên n. Tính gia trị biểu thức
    S = 1.2 + 2.3 + 3.4+...n(n+1)
    Vd: 3 => 20
*/
int main()
{
    int n;
    int sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    if(n == 0){
        printf("Error");
    }else{
        for(int i = 1; i <= n; i++){
            sum = sum + (i * (i + 1));
        }
        printf("%d", sum);
    }

    return 0;
}


