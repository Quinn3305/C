#include <stdio.h>
#include <stdlib.h>
//28-checkPrimeV3

int checkPrimeV3(void);

int main()
{
    int isPrime = checkPrimeV3();
    if(isPrime == 1){
        printf("\nis prime");
    }else{
        printf("\nis not prime");
    }
    return 0;
}

int checkPrimeV3(void){
    int number;
    printf("Nhap so: ");
    scanf("%d", &number);

    if(number >= 2){
        for(int i = 2; i <= number; i++){
            if(number % i == 0)
                return 0;
            }
        }
        return 1;
    }else{
        return 0;
    }
}
