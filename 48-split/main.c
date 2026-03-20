#include <stdio.h>
#include <stdlib.h>
//48-spilt
void split(char str[], char token,
           char strArr[][100], int* sizeArr);

void join(char strArr[][100],int sizeArr,
           char token, char str[]);

int main()
{
    char strArr[100][100];
    int sizeArr = 0;
    char str[100] = "xin*chao*ban";
    split(str, '*', strArr, &sizeArr);
    // output
    for(int i = 0; i <= sizeArr - 1; i++){
        printf("\nChuoi da cat: %s", strArr[i]);
    }
    return 0;
}
void join(char strArr[][100],int sizeArr,
           char token, char str[]){
     str[0] = '\0';
     char tokenStr[2] = 'A';
     tokenStr[0] = token;
     for(int i = 0; i <= sizeArr - 1; i++){
        strcat(str, strArr[i]);
        strcat(str, tokenStr);
     }
     str[strlen(str) - 1] = '\0';
}

void split(char str[], char token,
           char strArr[][100], int* sizeArr){
    char tmp[100] = "";
    int sizeTmp = 0;
    *sizeArr = 0; // xóa mảng lưu kết quả
    int pos = 0;
    while(pos <= strlen(str) - 1){
        for(int i = pos; i <= strlen(str) - 1; i++){
            pos++;
            if(str[i] != token){
                tmp[sizeTmp] = str[i];
                sizeTmp++;
            }else{
                break;
            }
        }
        //xử lý
        tmp[sizeTmp] = '\0';
        strcpy(strArr[*sizeArr], tmp);
        (*sizeArr)++;
        tmp[0] = '\0';
        sizeTmp = 0;
    }

}

/*
    sắp xếp các chuỗi trong mảng các chuỗi

*/
