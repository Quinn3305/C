#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// hàm có sẵn cmp cpy ,rev ,cmp ,len

/*
//Hàm cưa
void strDiv(char strM[], int pos, char strS[]);

//Hàm nhận vào chuỗi và key
int charInString(char str[], char key);
//Hàm
char delCharByPosInString(char str[], int pos);
//Hàm nhận vào 1 chuoi
int insertCharIntoStr(char str[], char key, int pos);
//Hàm nhận
int insertStrIntoStr(char strM[], char strS[], int pos);
int splice(char strM[], int pos, int amount, char strS[]);
int strInstr(char strM[], char strS[]);
void delSubInStr(char strM[], char strS[]);
int
*/
void strDiv(char str1[], int pos, char str2[]);
int charInstr(char str[], int key);
int delCharByPos(char str[], int pos);
int insertCharInStr(char str[], char key, int pos);
int insertStrintoStr(char str[], char str2[], int pos);
int splice(char str[], int pos, int amount, char str2[]);
int removeChar(char str[], int key);
int strInStr(char str[], char str2[]);
int removeDulChar(char str[]);
int main()
{
    char str1[100] = "Hello Gia Qulylen";
    char str2[100] = "llo";
    //strDiv(str1, 5, str2);
    //int re = charInstr(str1, 'G');
    //delCharByPos(str1, 6);
    //printf("\nPos in key : %d", re);
    //insertCharInStr(str1, 'p', 6);
    //insertStrintoStr(str1, str2, 6);
    //splice(str1, 5, 3, str2);
    //int re = strInStr(str1, str2);
    //printf("Pos cua str trung : %d" , re);
    //removeChar(str1, 'l');
    removeDulChar(str1);
    printf("\nStr1: %s",str1 );
    printf("\nStr2: %s",str2);
    return 0;
}
int removeDulChar(char str[]){
    for(int i = 0; i <= strlen(str); i++){
        for(int j = i + 1; j <= strlen(str); j++){
            if(str[i] == str[j]){
                delCharByPos(str, j);
                j--;
            }
        }
    }

}

int removeChar(char str[], int key){
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == key){
            delCharByPos(str, i);
            i--;
        }
    }
}

int strInStr(char str[], char str2[]){
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == str2[0]){
            for(int j = 0; j <= strlen(str2) - 1; j++){
                if(str[i + j] == str2[j]){
                    if(j == strlen(str2) - 1) return i;
                }else break;
            }
        }

    }
}

int splice(char str[], int pos, int amount, char str2[]){
    if(pos < 0 || pos > strlen(str)) return '\0';

    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + amount];
    }
    str[strlen(str2) - amount] = '\0';

    for(int i = strlen(str) - 1; i >= pos ; i--){
        str[i + strlen(str2)] = str[i];
    }
    str[strlen(str) + strlen(str2)] = '\0';

    for(int i = 0; i <= strlen(str2) - 1; i++){
        str[pos] = str2[i];
        pos++;
    }
    return 1;
}

int insertStrintoStr(char str[], char str2[], int pos){
    if(pos < 0 || pos > strlen(str) - 1) return '\0';
    for(int i = strlen(str) - 1; i >= pos; i--){
        str[i + strlen(str2)] = str[i];
    }
    str[strlen(str) + strlen(str2)] = '\0';

    for(int i = 0; i <= strlen(str2) - 1; i++){
        str[pos] = str2[i];
        pos++;
    }
}

int insertCharInStr(char str[], char key, int pos){
    if(pos < 0 || pos > strlen(str) - 1) return '\0';

    for(int i = strlen(str) - 1; i >= pos; i--){
        str[i + 1] = str[i];
    }
    str[pos] = key;
    str[strlen(str) + 1] = '\0';
}

int delCharByPos(char str[], int pos){
    if(pos < 0 || pos > strlen(str)) return '\0';
    int size = strlen(str);
    for(int i = pos; i <= strlen(str) - 1; i++){
        str[i] = str[i + 1];
    }
    str[size - 1] = '\0';
}

int charInstr(char str[], int key){
    for(int i = 0; i <= strlen(str) - 1; i++){
        if(str[i] == key) return i;
    }
    return -1;
}

void strDiv(char str1[], int pos, char str2[]){
    str2[0] = '\0';
    int size = strlen(str2);
    for(int i = pos; i <= strlen(str1) - 1; i++){
        str2[size] = str1[i];
        size++;
    }

    str1[pos] = '\0';
    str2[size] = '\0';


}
