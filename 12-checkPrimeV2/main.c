#include <stdio.h>
#include <stdlib.h>

int main()
{
    int number;

    printf("\nNhap number: ");
    scanf("%d", &number);

    if(number >= 2){
        for(int i = 2; i <= number - 1; i++){
            if(number % i == 0){
                printf("\n%d is not a prime", number);
                return 0;
            }
        }
        printf("\n%d is a prime", number);
    }else{
        printf("%d is not a prime");
    }
    return 0;
}
