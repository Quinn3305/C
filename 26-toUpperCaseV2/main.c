#include <stdio.h>
#include <stdlib.h>
//26-toUpperCaseV2
void toUpperCaseV2(char character);

int main()
{
    //input
    char ch;
    printf("\nNhap ky tu:");
    scanf("%c",&ch);//a
    fflush(stdin);
    toUpperCaseV2(ch);
    // ch = a;
    //character: lỗi
    return 0;
}
void toUpperCaseV2(char character){ // char character = ch
    // process
    if(character >= 97 && character <= 122){
        character -= 32;
    }
    // output
    printf("\Ky tu ne %c", character);//A
}
