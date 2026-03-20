#include <stdio.h>
#include <stdlib.h>
/*13-countPrimeV1
Nhập vào start và end
in ra màn hình các số nguyên tố trong đoạn từ start đến end
---mô tả---
Nhập start: -2
Nhập end: 7
2 3 5 7 */

int main()
{
    int start;
    int end;
    int flag = 1;

    printf("Enter start: ");
    scanf("%d", &start);

    printf("Enter end: ");
    scanf("%d", &end);

    if(start > end){
        int tmp;
        tmp = start;
        start = end;
        end = tmp;
    }

    for(int number = start; number <= end; number++){
        flag = 1;
        if(number >= 2){
            for(int i = 2; i < number; i++){
                if(number % i == 0){
                    flag = 0;
                    break;
                }
            }
            if(flag == 1){
                printf("%-5d", number);
            }
        }
    }
    return 0;
}


