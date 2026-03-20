#include <stdio.h>
#include <stdlib.h>
/* 13-countPrimeV2
    Nhập vào start và end
    tính tổng các số nguyên tố trong đoạn từ start đến end
*/
int main()
{
    int start;
    int end;
    int flag = 1;
    int sum = 0;
    printf("Enter start: ");
    scanf("%d", &start);

    printf("Enter end: ");
    scanf("%d", &end);

    for(int num = start; num <= end; num++){
        flag = 1;
        if(num >= 2){
            for(int i = 2; i < num; i++){
                if(num % i == 0){
                    flag = 0;
                    break;
                }
            }
        }
        if(flag == 1){
            sum++;
        }
    }
    printf("%d", sum);
    return 0;
}
