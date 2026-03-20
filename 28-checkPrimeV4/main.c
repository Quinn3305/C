#include <stdio.h>
#include <stdlib.h>
//28-checkPrimeV4
// code false là 0 true là 1
int checkPrimeV4(int number);

int main()
{
    int n;
    printf("Nhap so: ");
    scanf("%d", &n);
    if(checkPrimeV4(n)){
        printf("\n%d is prime", n);
    }else{
        printf("\n%d is not prime", n);
    }

    return 0;
}

int checkPrimeV4(int number){
    if(number >= 2){
        for(int i = 2; i <= number; i++){
            if(number % i == 0){
                return 0;
            }
            return 1;
        }
    }else{
        return 0;
    }
}
