#include <stdio.h>
#include <stdlib.h>
/* 11-fibonacii
        Nhập vào n tìm số fibonancii ở vị trí thứ n trong dãy
*/
int main()
{
    int n;
    int prev = 0;
    int result = 1;
    int curr = 1;

    printf("Enter number: ");
    scanf("%d", &n);

    for(int i = 1; i <= n - 1; i++){ //
       result = prev + curr;
       prev = curr;
       curr = result;

    }
    printf("%d", result);
    return 0;
}
