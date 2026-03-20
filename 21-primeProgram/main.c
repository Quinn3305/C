#include <stdio.h>
#include <stdlib.h>
/*21-primeProgram
    Ép người dùng nhập vào một số nguyên đích thực
    Nhập sai ép nhập lại
    kiểm tra xem đó có phải số nguyên tố không ?
    phải hoặc ko vẫn phải nhập kiểm tra tiếp tới khi
    nhập 0 được phép dừng.
*/
int main()
{
    int number;
    char buffer;
    //EPs
    while( 1 == 1){
        do{
            printf("Enter number: ");
            scanf("%d", &number);
            scanf("%c", &buffer);
            fflush(stdin);

            if(buffer != 10){
                printf("Enter again!!!");
            }
        }while(buffer != 10);
        if(number == 0){
            return 0; // break;
        }
        int check = 1;
        if(number >= 2){
            for(int i = 2; i < number; i++){
                if(number % i == 0){
                    check = 0;
                    break;
                }
            }
            if(check == 1){
                printf("%d is a prime number", number);
            }else{
                printf("%d is not a prime number", number);
            }

        }else{
            printf("%d is not a prime", number);
        }
    }
    return 0;
}
