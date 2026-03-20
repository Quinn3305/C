#include <stdio.h>
#include <stdlib.h>
int delByPos(char str[], int pos);
int q5(char str[], int key);
int main()
{
    char str[100] = "anBanhKemAnvui";
    delByPos(str, 5);
    //q5(str, 'a');
    printf("str sau khi dung ham: %s", str);

    return 0;
}

int delByPos(char str[], int pos){
    if(pos < 0 || pos > strlen(str) - 1) return '\0';
    int size = strlen(str);
    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + 1];

    }
    str[size - 1] = '\0';

}

/*int q5(char str[], int key){
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == key){
            delByPos(str, i);
            i--;
        }
    }
}*/
