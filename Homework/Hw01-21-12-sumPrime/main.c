#include <stdio.h>
#include <stdlib.h>
/*  Sumprime
    Nhập vào start và end, tính tổng các số nguyên tố
    trong đoạn từ start đến end.
*/
int main()
{
    int start;
    int end;

    printf("Enter start: ");
    scanf("%d", &start);

    printf("Enter end: ");
    scanf("%d", &end);

    int flag = 1;
    int sum = 0;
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
                sum = sum + number;
            }
        }
    }
    printf("The result: %d", sum);
    return 0;
}
