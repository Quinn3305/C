#include <stdio.h>
#include <stdlib.h>
/*22-inductiveV2
    Nhập n tính số từ 1 tới n
    --mô tả--
    n = 4
    1/1 + 1/2+3 + 1/1+2+3+4 = kết quả

*/
int main()
{
    int n;
    char buffer;
    do{
        printf("\nNhap vao so nguyen: ");
        scanf("%d", &n);
        scanf("%c", &buffer);
        fflush(stdin);
        if(buffer != 10 || n < 1){
            printf("\nEnter again!!");
        }
    }while(buffer != 10 || n < 1);

    int sum = 0;
    float result = 0;
    for(int i = 1; i <= n; i++){
        sum += i;
        result += (float)1/sum;
    }
    printf("\nResult = %f", result);
    return 0;
}
