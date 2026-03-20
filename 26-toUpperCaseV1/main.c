#include <stdio.h>
#include <stdlib.h>
/* 26-toUpperCase


*/
void toUpperCaseV1(void);// Khai báo hàm

int main()
{
    toUpperCaseV1();// call dùng hàm
    return 0;
}
void toUpperCaseV1(void){ // build
    //input
    char ch;
    printf("\nNhap ky tu: ");
    scanf("%c", &ch);
    fflush(stdin);
    //process
    if(ch >= 97 && ch <= 122){
        ch -= 32;
    }
    //output
    printf("\nKy tu ne %c", ch);
}

