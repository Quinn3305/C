#include <stdio.h>
#include <stdlib.h>
//28-checkPrimeV2
void checkPrimeV2(int number);
int main()
{
    int n;
    printf("\nNhap n: ");
    scanf("%d", &n);
    checkPrimeV2(n); // n : argument : đối số
    return 0;
}                   //int number = n
void checkPrimeV2(int number){ //number: paramenter
    if(number >= 2){
        for(int i = 2; i <= number; i++){
            if(number % i == 0){
                printf("%d is not a prime", number);
                return;
            }
        }
        printf("\n%d is prime", number);
    }else{
        printf("\n%d is not prime", number);
    }

}
