#include <stdio.h>
#include <stdlib.h>

// 31 - 2
/*  Viết hàm nhờ người dùng nhập vào một số và kiểm tra xem
    nó chẵn - 1 hay lẻ - 0 dùng return
*/

int isEven(void);

int main()
{
    if(isEven()){
        printf("Day la so chan\n");
    }else{
        printf("Day la so le\n");
    }
    return 0;
}

int isEven(void){
    int number;
    printf("Plz, Enter a number: ");
    scanf("%d", &number);

    return number % 2 == 0;
    // Đây là so sanh khi đúng thì ra 1
    // Sai ra 0
}
