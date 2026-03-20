#include <stdio.h>
#include <stdlib.h>
/*25-upperCase
    Nhập vào 1 ký tự
    nếu ký tự đó là chữ thường
    hãy biến thành hoa
    dù là ký tự gì cũng in ra màn hình

*/
int main()
{
    char ch;
    printf("\nNhap ch:");
    scanf("%c", &ch);
    fflush(stdin);
    if(ch >= 97 && ch <= 122){
        ch -= 32;
    }
    printf("\nIn %c", ch);
    return 0;
}
