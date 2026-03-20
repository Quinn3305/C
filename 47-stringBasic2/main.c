#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//removeVowel xóa số nguyên âm
//trim xóa khoảng trắng
//Validname tên về đúng tiêu chuẩn
char delByPos(char str[], int pos);
void trim(char str[]);
void validName(char str[]);
void revWord(char str[]);
void revWordV2(char str[]);

int main()
{
    char str[100] = "    voNg   gIA  qUyen ";
    //trim(str);
    //validName(str);
    revWordV2(str);


    printf("\nstr ne: '%s' ", str);

    return 0;
}

void revWordV2(char str[]){
    trim(str);
    strrev(str);
    int sizeTmp = 0;
    char tmp[100] = "";
    char result[100] = "";
    int pos = 0;
    while(pos <= strlen(str) - 1){
        for(int i = pos; i <= strlen(str) - 1; i++){
                pos++;// đánh dấu hành trình
            if(str[i] != 32){
                tmp[sizeTmp] = str[i];
                sizeTmp++;
            }else{
                break;
            }
        }
        //xử lý tmp và xử lý result
        tmp[sizeTmp] = '\0';
            strrev(tmp);
            strcat(result, tmp);
            strcat(result, " ");
            tmp[0] = '\0';
            sizeTmp = 0;
    }
    result[strlen(result) - 1] = '\0';
    strcpy(str, result);
}


void revWord(char str[]){
    trim(str);
    char tmp[100] = "";
    int sizeTmp = 0;
    char result[100] = "";
    strrev(str);
    for(int i = 0; i <= strlen(str) - 1; i++){
        //Cái gì cũng nhét
        tmp[sizeTmp] = str[i];
        sizeTmp++;
        //Nếu là dấu cách || đến cúi
        if(str[i] == 32 || i == strlen(str) - 1){
            if(str[i] == 32) sizeTmp--;
            tmp[sizeTmp] = '\0';
            strrev(tmp);
            strcat(result, tmp);
            strcat(result, " ");
            tmp[0] = '\0';
            sizeTmp = 0;
        }
    }
    result[strlen(result) - 1] = '\0';
    strcpy(str, result);
}

void validName(char str[]){
    trim(str);
    strlwr(str);
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == 32
           && str[i + 1] >= 'a'
           && str[i + 1] <= 'z'){
                str[i + 1] -= 32;
           }
    }
    if(str[0] >= 'a' && str[0] <= 'z') str[0] -= 32;
}


void trim(char str[]){
    for(int i = 0; i <= strlen(str); i++){
        if(str[i] == 32 && str[i + 1] == 32){
            delByPos(str, i);
            i--; // lùi lấy đà
        }
    }
    if(str[0] == 32) delByPos(str, 0);
    if(str[strlen(str) - 1] == 32) str[strlen(str) - 1] = '\0';

}


char delByPos(char str[], int pos){
    if(pos < 0 || pos > strlen(str) - 1) return '\0';

    int size = strlen(str);
    char key = str[pos];
    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + 1];
    }
    str[size - 1] = '\0';
    return key;
}
