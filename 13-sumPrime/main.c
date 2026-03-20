#include <stdio.h>
#include <stdlib.h>
/*  13-sumPrime
    Nhập vào start và end
    Tính tổng các số nguyên tố trong đoạn từ start đến end

*/
int main()
{
    int start;
    int end;

    int sumPrime = 0;

    printf("Enter start: ");
    scanf("%d", &start);

    printf("Enter end: ");
    scanf("%d", &end);

    for(int number = start; number <= end; number++){
        int flag = 1;
        if(number >= 2){
            for(int i = 2; i < number; i++){
                if(number % i == 0){
                    flag = 0;
                    break;
                }
            }
            if(flag == 1){
                sumPrime += number;
            }
        }
    }
    printf("%d", sumPrime);
    return 0;
}
