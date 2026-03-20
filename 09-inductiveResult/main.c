#include <stdio.h>
#include <stdlib.h>
/* 09-inductiveRusult
        Nhập vào n tính kết quả của 1^n + 2^n + 3^n + .. + n^n
    ---mô tả---
    nhập :5
    kết quả: 4425
         vì khi nhập n = 5 thì mình cần
         phải tính 1^5 + 2^5 + 3^5 + 4^5 + 5^5
    10-fatorial
        Nhập vào n tìm n!
        5! = 120 vì 5! = 1*2*3*4*5

*/
int main()
{
    int n;
    int sum = 0;
    int fatorial = 1;

    printf("Enter n: ");
    scanf("%d", &n);


    printf("09-inductiveRusult\n");
    for(int i = 1; i <= n; i++){
        sum = sum + pow(i, n);
    }
    printf("Result: %d", sum);

    printf("\n");

    printf("10-fatorial\n");
    for(int i = 1; i <= n; i++){
        fatorial *= i;
    }
    printf("Result: %d", fatorial);

    return 0;
}
