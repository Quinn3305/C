#include <stdio.h>
#include <stdlib.h>
//44 - stringBasic
const int MAX = 100;
int strLen(char str[]);
//Hàm copy
void strcpy(char strM[], char strS[]);
//Hàm nối
void strcat(char strM[], char strS[]);
//Hàm cưa
void strDiv(char strM[], int pos, char strS[]);
//Hàm đảo
void strRev(char str[]);
//Hàm so sánh
int strCmp(char strM[], char str[]);
//Hàm nhận vào chuỗi và key
int charInString(char str[], char key);
//Hàm
char delCharByPosInString(char str[], int pos);
//Hàm nhận vào 1 chuoi
int insertCharIntoStr(char str[], char key, int pos);
//Hàm nhận
int insertStrIntoStr(char strM[], char strS[], int pos);

int main()
{
    char str[100] = "Xin Chao";
    printf("\nDo dai ne: %d", strLen(str));
    char str2[100] = "em";
    //strcpy(str, "em");
    //printf("\nstr copy ne: %s", str);
    //strcat(str, " ");
    //strcat(str, "Quyen");
    //printf("\n Str cat ne: %s", str);
    //strDiv(str, 5, str2);
    //printf("\nStr1: %s", str);
    //printf("\nStr2: %s",str2);
    //strRev(str);
    //printf("\nDao: %s", str);
    //delCharByPosInString(str ,5);
    //printf("\nStr: %s", str);
    //insertCharIntoStr(str, 'e', 5);
    //printf("\nStr: %s", str);
    insertStrIntoStr(str, str2, 9);

    printf("\nChen chuoi vo chuoi: %s", str);
    return 0;
}

int insertStrIntoStr(char strM[], char strS[], int pos){
    int sizeM = strLen(strM);
    for(int i = strLen(strM) - 1; i >= pos; i--){
        strM[i + strLen(strS)] = strM[i];
    }
    strM[sizeM + strLen(strS)] = '\0';
    for(int i = 0; i <= strLen(strS) - 1; i++){
        strM[pos] = strS[i];
        pos++;
    }

}

int insertCharIntoStr(char str[], char key, int pos){
    if(pos < 0 || pos > strLen(str)) return 0;
    int size = strLen(str);
    for(int i = strLen(str) - 1; i >= pos; i--){
        str[i + 1] = str[i];
    }
    str[size + 1] = '0';
    str[pos] = key;
    return 1;
}

char delCharByPosInString(char str[], int pos){
    if(pos < 0 || pos > strLen(str) - 1) return '\0';
    int size = strLen(str);
    for(int i = pos; i <= strLen(str) - 1; i++){
        str[i] = str[i + 1];
    }
    str[size - 1] = '\0';

}


int charInString(char str[], char key){
    int size = strLen(str);// TH size biến thiên không nên sài
    for(int i = 0; i <= size - 1; i++){
        if(str[i] == key){
            return i;
        }
    }
    return -1;
}

int strCmp(char strM[], char strS[]){
    int sizeM = strLen(strM);
    int sizeS = strLen(strS);
    int size = sizeM < sizeS ? sizeM : sizeS;
    for(int i = 0; i <= size - 1; i++){
        if(strM[i] > strS[i]) return 1;
        if(strM[i] < strS[i]) return -1;
    }
    if(sizeM > sizeS) return 1;
    else if(sizeM < sizeS) return -1;
    else return 0;

}

void strRev(char str[]){
    for(int i = 0; i <= strLen(str)/ 2 - 1; i++){
        char tmp = str[i];
        str[i] = str[strLen(str) - i - 1];
        str[strLen(str) - i - 1] = tmp;
    }

}

void strDiv(char strM[], int pos, char strS[]){
    strS[0] = '\0';
    int sizeS = strLen(strS);//0
    for(int i = pos; i <= strLen(strM) - 1; i++){
        strS[sizeS] = strM[i];
        sizeS++;
    }
    strS[sizeS] = '\0';
    strM[pos] = '\0';
}

void strcat(char strM[], char strS[]){
    int sizeM = strLen(strM);
    //Nhét S vào M
    for(int i = 0; i <= strLen(strS) - 1; i++){
        strM[sizeM] = strS[i];
        sizeM++;
    }
    strM[sizeM] = '\0';
}

void strcpy(char strM[], char strS[]){
    strM[0] = '\0';
    int sizeM = strLen(strM); //0
    // Nhét S vào M
    for(int i = 0; i <= strLen(strS) - 1; i++){
        strM[sizeM] = strS[i];
        sizeM++;
    }
    strM[sizeM] = '\0';
}

int strLen(char str[]){



/**/
    int len = 0;

    while(str[len] != '\0'){
        len++;
    }
    return len;

}
