#include <stdio.h>
#include <stdlib.h>
//

char toUpperCaseV3(void);
int main()
{
    char character = toUpperCaseV3();
    printf("\nKy tu ne %c", character);
    return 0;
}
char toUpperCaseV3(void){
    char ch;
    printf("\nNhap ky tu di: ");
    scanf("%c", &ch);
    fflush(stdin);

    if(ch >= 97 && ch <= 122){
        ch -= 32;
    }

    return ch;
}
