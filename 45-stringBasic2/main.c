#include <stdio.h>
#include <stdlib.h>
//45-stringBasic2
int stringLen(char str[]);
void strUpr(char str[]);

/* removeKey Hàm nhận vào chuỗi , ký tự key
xóa key bên trong chuỗi */
char delByPos(char str[], int pos);
int removeKey(char str[], char key);
void removeDuplicate(char str[]);

//splice hàm nhận vào chuỗi m, pos, amount, chuỗi s)
//vào chuỗi m xóa amount phần tử ở vị trí pos sau đó nhét chuỗi s vào pos
int splice(char strM[], int pos, int amount, char strS[]);
int strInstr(char strM[], char strS[]);
void delSubInStr(char strM[], char strS[]);

int main()
{
    //I
    char str[100] = "ahehellob";
    //P
    //printf("Do dai: %d", strLen(str));
    //strUpr(str);
    //printf("\nIn hoa: %s", str);
    //removeKey(str, 'I');
    //printf("\nXoa key: %s", str);
    removeDuplicate(str);
    printf("\nXoa ky tu trung: %s", str);
    splice(str, 3, 5, "love");
    printf("\nSplice: %s", str);
    int pos = strInstr(str,"hello");
    printf("\nVi tri ne: %d", pos);
    printf("\nChuoi ne: %s", str);

    return 0;
}

void delSubInStr(char strM[], char strS[]){
    while(splice(strM, strInstr(strM, strS), strLen(strS), ""));
}

int strInstr(char strM[], char strS[]){
    for(int i = 0; i <= strLen(strM) - 1; i++){
        if(strM[i] == strS[0]){
            for(int j = 0; j <= strLen(strS) - 1; j++){
                if(strM[i + j] == strS[j]){
                    if(j == strLen(strS) - 1) return i;
                }else
                    break;
            }
        }
    }
    return -1;

}


int splice(char strM[], int pos, int amount, char strS[]){
    //kiểm tra pos
    if(pos < 0 || pos > strLen(strM)) return 0;

     //--> xóa
     int sizeM = strLen(strM); // vị trí trước xóa
     for(int i = pos; i <= strLen(strM) - 1; i++){
        strM[i] = strM[i + amount];
     }
     strM[sizeM - amount] = '\0';

      //--> nhét : đôn ra và nhét s vào pos
      sizeM = strLen(strM); // vị trí \0 trước khi nhét
      for(int i = strLen(strM) - 1 ; i >= pos ; i--){
        strM[i + strLen(strS)] = strM[i];
      }
      strM[sizeM + strLen(strS)] = '\0';

      for(int i = 0; i <= strLen(strS) - 1; i++){
        strM[pos] = strS[i];
        pos++;
      }
      return 1;

}

void removeDuplicate(char str[]){

    for(int i = 0; i <= strLen(str) - 2; i++){
            for(int j = i + 1; j <= strLen(str) - 1; j++){
                if(str[i] == str[j]){
                    delByPos(str, j);
                    j--; // lùi lấy đà
                }
            }
        }
}

int removeKey(char str[], char key){
    for(int i = 0 ; i <= strLen(str) - 1; i++){
        if(str[i] == key){
            delByPos(str, i);
            i--; // lùi lấy đà
        }
    }
}

char delByPos(char str[], int pos){
    if(pos < 0 || pos > strLen(str) - 1) return '\0';
    int size = strLen(str); // vị trí ban đầu của \0
    char key = str[pos]; // ký tự sắp bị xóa
    for(int i = pos; i <= strLen(str) - 1; i++){
        str[i] = str[i + 1];

    }
    str[size - 1] = '\0';
    return key;
}



void strUpr(char str[]){
    for(int i = 0; i <= strLen(str) - 1; i++){
        if(str[i] >= 97 && str[i] <= 122){
            str[i] -= 32;
        }
    }
}

int strLen(char str[]){
   int len = 0;
   while(str[len] != '\0'){
        len++;

   }

   return len;

}
