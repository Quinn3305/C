#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int q4(char str[],int pos, int key);
int main()
{
    char str[100] = "xin chao ban";

    q4(str, 4, 'e');
    printf("str sau khi dung ham: %s", str);

    return 0;
}
int q4(char str[],int pos, int key){
    for(int i = strlen(str) - 1; i >= pos; i--){
        str[i + 1] = str[i];
    }
    str[strlen(str) + 1] = '\0';
    str[pos] = key;
}
