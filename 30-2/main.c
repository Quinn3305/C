#include <stdio.h>
#include <stdlib.h>
/*
    2.Viết hàm nhờ người dùng nhập vào 1 số kiểm tra xem
    số đó có phải là số chẵn không nếu là chẵn thì ném ra 1,
    ko ném ra không
*/
int isEven(int n);
int main()
{
    int number;
    printf("Nhap number: ");
    scanf("%d", &number);

    if(isEven(number)){
        printf("\nchan");
    }else{
        printf("\nLe");
    }
    return 0;
}
int isEven(int n){ //

    return n % 2 == 0;

}
