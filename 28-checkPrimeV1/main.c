#include <stdio.h>
#include <stdlib.h>
//28-checkPrimeV1
void checlPrimeV1(void);

int main()
{
    checkPrimeV1();
    return 0;
}
void checkPrimeV1(void){
    int number;

    printf("Enter number: ");
    scanf("%d", &number);

    if(number >= 2){
        for(int i = 2; i < number; i++){
            if(number % i == 0){
                printf("\n%d is not prime", number);
                return 0;
            }
        }
        printf("%d is a prime", number);
    }else{
        printf("%d is a prime", number);
    }
}
