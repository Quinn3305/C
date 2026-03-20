#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
    -Tìm char trong chuỗi nếu có trả ra vị trí ko có trả ra -1
    int charInString(char str[], char key);
    -Xóa 1 ký tự tại vị trí pos
    char delCharByPosInString(char str[], int pos);
    -Chèn 1 chữ ở vị trí pos vào key
    int insertCharIntoStr(char str[], char key, int pos)
    -Chèn 1 chuỗi vô chuỗi
    int insertStrIntoStr(char strM[], char strS[], int pos);
    -int removeKey(char str[], char key);
*/
int charInString(char str[], char key);
char delCharByPosInStr(char str[], int pos);
int insertCharIntoStr(char str[], char key, int pos);
int removeKey(char str[], char key);
int removeDup(char str[]);
int splice(char str[], int pos, int amount, char str2[]);
int main()
{
    char str[100] = "Hlelllolll";
    char str2[100] = "happy day";
    //int result = charInString(str, 'l');
    //printf("Chuoi co : %d", result);
    //delCharByPosInStr(str, 2);
    //insertCharIntoStr(str, 'o', 3);
    //printf("\nChuoi : %s", str);
    //insertStrIntoStr(str, str2, 2);
    //printf("%s", str);
    //removeKey(str, 'l');
    //
    removeDup(str);
    printf("%s", str);
    return 0;
}
int splice(char str[], int pos, int amount, char str2[]){
    if(pos < 0 || pos > strlen(str) - 1) return 0;

    int size = strlen(str);
    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + amount];
    }
    str[size - amount] = '\0';

    for(int i = strlen(str) - 1; i >= pos; i--){
        arr[size + strlen(str2)] = arr[i];

    }
    arr[size + strlen(str2)] = '\0';
    for(int i = 0; i <= strlen(str2) - 1; i++){
        arrM[pos] = arr[i];
        pos++;
    }
}

int removeDup(char str[]){
    for(int i = 0; i <= strlen(str) - 2; i++){
        for(int j = i + 1; j <= strlen(str) - 1; j++){
            if(str[i] == str[j]){
                delCharByPosInStr(str, j);
                j--;
            }
        }
    }

}

int removeKey(char str[], char key){
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == key){
            delCharByPosInStr(str, i);
            i--;
        }
    }
}

int insertStrIntoStr(char strM[], char strS[], int pos){
    if(pos < 0 || pos > strlen(strM)) return 0;
    int sizeM = strlen(strM);
    int sizeS = strlen(strS);

    for(int i = strlen(strM) - 1; i >= pos; i--){
        strM[i + strlen(strS)] = strM[i];
    }
    strM[sizeM + sizeS] = '\0';

    for(int i = 0; i <= strlen(strS) - 1; i++){
        strM[pos] = strS[i];
        pos++;
    }

    return 1;
}

int insertCharIntoStr(char str[], char key, int pos){
    if(pos < 0 || pos > strlen(str)) return 0;
    int size = strlen(str);
    for(int i = strlen(str) - 1; i >= pos; i--){
        str[i + 1] = str[i];
    }
    str[size + 1] = '\0';
    str[pos] = key;
    return 1;
}

char delCharByPosInStr(char str[], int pos){
    if(pos < 0 || pos > strlen(str) - 1) return '\0';
    int size = strlen(str);
    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + 1];
    }
    str[size - 1] = '\0';

}

int charInString(char str[], char key){
    int size = strlen(str);
    for(int i = 0; i < size - 1; i++){
        if(str[i] == key){
            return i;
        }
    }
    return -1;
}
