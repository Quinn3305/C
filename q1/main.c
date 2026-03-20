#include <stdio.h>
#include <stdlib.h>
int q1(int n);
int main()
{
    int number;
    printf("\nnumber: ");
    scanf("%d", &number);
    printf("Ket qua: %d", q1(number));
    return 0;
}

int q1(int n){
    for(int i = 2; i <= n - 1; i++){
        if(n % i == 0){
            return 0;
        }
    }
    return n >= 2;
}
