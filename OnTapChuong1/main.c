#include <stdio.h>
#include <stdlib.h>
#include <math.h>
/*  1  - checkPrime - 4 loại hàm *
    2  - Fibonancii *
    3  - Print ra Prime trong khoang *
    9  - tính kết quả biểu thức 1+ 1/2^3 + 1/3^3 + 1/4^3 .... 1/n^3 **
    11 - Số chính phương, số Palindrome *
    12 - Số hoàn hảo *

    17 - inductive cộng 1/n **
    18 - multiple Even and Odd **
    20 - Quy đổi thời gian *
    24 - Fuct Nhận start end -> tính tổng *
         và in ra tổng các phần tử trong khoảng *
    25 - Viết hàm nhờ người dùng nhập vào một số và kiểm tra xem nó chẵn
         hay lẻ dùng return *
    26 - Nhận vào n, tính tổng các chữ số trong n *
         dùng return
    27 - upperCase 4 loại - function *
    28 - computeArea 4 loại - funct *
    29 - Facitical - giai thừa    factorial *
    30 - Funct countPrime *
    31 - Nhận start, end - tinh tổng và in *
    32 - Xin number - checkEven chẵn 1 lẻ 0 *

    35 - Nhận vào n, return số fibonancci thứ n
    36 - Nhận n -> tính tổng chẵn từ 1 tới n *
    37 - Xin n -> in ra số lẻ từ 1 tới n  *
    38 - Nhận start end tính trung bình nhân *
    39 - Swap function *
    45 - sumAllEvenElement - Index
    46 - sumPrime
    47 - findMax-MinElement
    48 - mulMaxOfTwoElement
    49 - tìm tổng lớn nhất của dãy con
         liên tiếp trong mảng
    50 - Trung bình cộng
    51 - Copy hai dạng
    52 - Nối chuỗi 2 dạng
    53 - đảo ngược mảng 2 dạng
    54 - So sánh 2 dạng
    55 - Delete 2 dạng
    56 - Devide 2 dạng
    57 - RemoveDuplictae 2 dạng
    58 - DeletekeyInArray 2 dạng
    60 - ArrayInArray/ Tìm mảng trong mảng
    61 - Đếm và tính tổng số nguyên tố trong mảng
    62 - Sắp xếp mảng tăng dần

*/
int checkPrime(int n);
int fibonacii(int n);
void printPrime(int start, int end);
int findMaxDigit(int n);
float inductive(int n);
int perfectSquare(int n);
int perfectnum(int n);
float inductiveV2(int n);
void mulOddEven(int n);
void changeTime(int n);
void sumAll(int start, int end);
int evenOdd(int n);
int sumAllDigit(int n);
char upperCase(char c);
int compute(int r, int c);
int factorial(int n);
float inductiveV3(int n);
int countPrime(int start, int end);
void printInPrime(int start, int end);
int checkEven(int n);
int sumEven(int n);
float avgMul(int start, int end);
void swapFuc(int* a, int* b);
int main()
{
    int n;
    printf("\nNhap n: ");
    scanf("%d", &n);

    /*if(checkPrime(n)){
        printf("\n%d is prime", n);
    }else{
        printf("\n%d is not prime", n);
    }*/

    /*int result = fibonacii(n);
    printf("fibonancii cua %d la %d", n, result);*/

    /*int start;
    int end;
    printf("\nNhap start: ");
    scanf("%d", &start);
    printf("\nNhap end: ");
    scanf("%d", &end);*/

    //printPrime(start, end);

    //printf("%d", findMaxDigit(n));

    //printf("\nInductive: %f", inductive(n));

    /*if(perfectSquare(n)){
        printf("%d is perfectSquare", n);
    }else{
        printf("%d is not perfectSquare", n);
    }*/

    /*if(perfectnum(n)){
        printf("is perfect num");
    }else{
        printf("is not perfect num");
    }*/
    //printf("Inductive V2: %f",inductiveV2(n));
    //mulOddEven(n);
    //changeTime(n);

    //sumAll(start, end);
    /*if(evenOdd(n)){
        printf("%d chan", n);
    }else{
        printf("%d le", n);
    }*/
    //printf("Sum all digit: %d", sumAllDigit(n));
    /*char c;
    printf("\nNhap c: ");
    scanf("%c", &c);
    fflush(stdin);
    printf("%c",upperCase(c));*/

    /*int r;
    int c;
    printf("\nNhap r: ");
    scanf("%d", &r);
    printf("\nNhap c: ");
    scanf("%d", &c);
    printf("dien tich: %d", compute(r, c));*/
    //printf("factorial: %d", factorial(n));
    //printf("inductive : %f", inductiveV3(n));
    //printf("Count prime: %d", countPrime(start, end));
    //printPrime(start, end);
    //printf("1 even 0 odd : %d", checkEven(n));
    //printf("Sum in Even: %d", sumEven(n));
    //printf("AvgMul: %f", avgMul(start, end));
    /*int a = 10;
    int b = 20;
    swapFuc(&a, &b);
    printf("a = %d\nb = %d", a, b);
    return 0;*/

    checkPrimeC(n);
    if(checkPrimeC(n)){
        printf("is prime");
    }else{
        printf("is not prime");
    }
}

void swapFuc(int* a, int* b){
    int tmp = *a;
    *a = *b;
    *b = tmp;

}
float avgMul(int start, int end){
    int sum = 1;
    float result = 1.0;
    int count = 0;
    for(int i = start; i <= end; i++){
        sum *= i;
        count++;
    }
    return pow(sum, 1.0/count);

}
int sumEven(int n){
    int sum = 0;
    for(int i = 1; i <= n; i += 2){
        sum += i;
    }
    return sum;
}

int checkEven(int n){
    if(n % 2 == 0){
        return 1;
    }
    return 0;
}
void printInPrime(int start, int end){
    for(int i = start; i <= end; i++){
        if(checkPrimeC(i)){
            printf("%5d", i);
        }
    }
}

int countPrime(int start, int end){
    int count = 0;
    for(int i = start; i <= end; i++){
        if(checkPrimeC(i)){
            count++;
        }
    }
    return count;
}
int checkPrimeC(int n){
        for(int i = 2; i <= n - 1; i++){
            if(n % i == 0){
                return 0;
            }
        }
        return n >= 2;




}
float inductiveV3(int n){
    int sum = 0;
    float result = 0.0;
    for(int i = 1; i <= n; i++){
        sum += i;
        result += (float)1/sum ;
    }
    return result;
}
int factorial(int n){
    int sum = 1;
    for(int i = 1; i <= n; i++){
        sum *= i;
    }
    return sum;
}

int compute(int r, int c){
    int result = r * c;
    return result;
}

char upperCase(char c){
    if(c >= 97 && c <= 122){
        c -= 32;
    }
    return c;

}
int sumAllDigit(int n){
    int sum = 0;
    int tmp = 0;
    for( ; n > 0 ;n /= 10){
        tmp = n % 10; //2 3 4
        sum += tmp;
    }
    return sum;
}

int evenOdd(int n){
    if(n % 2 == 0){
        return 1;
    }
    return 0;
}

void sumAll(int start, int end){
    int sum = 0;
    while(start > end){
        int tmp = start;
        start = end;
        end = tmp;
    }
    for(int i = start; i <= end; i++){
        printf("\nSum : %d", i);
    }
}

void changeTime(int s){
    int time = s / 3600; // lấy h còn dư giờ sau dấu phẩy
    s = s % 3600; // số giây dư
    int min = s / 60;
    s = s % 60;

    printf("%02d:%02d:%02d",time,min,s);
    return 0;
}

void mulOddEven(int n){
    int p_Even = 1, c_Even = 0;
    int p_Odd = 1, c_Odd = 0;

    for(int i = 1; i <= n - 1; i++){
        if(i % 2 == 0){
            p_Even *= i;
            c_Even = 1;
        }else{
            p_Odd *= i;
            c_Odd = 1;
        }
    }
    printf("\nEven: %d",p_Even * c_Even);
    printf("\nOdd: %d",p_Odd * c_Odd);

}

float inductiveV2(int n){
    float sum = 0.0;
    for(int i = 1; i <= n; i++){
        sum += 1.0 / i;
    }
    return sum;
}

int perfectnum(int n){
    int sum = 0;
    for(int i = 1; i <= n - 1; i++){
        sum += i;
        if(sum == n){
            return 1;
        }
    }
    return 0;
}

int perfectSquare(int n){
    if(sqrt(n) == (float)sqrt(n)){
        return 1;
    }else return 0;
}

float inductive(int n){
    float sum = 0.0;
    for(int i = 1; i <= n; i++){
        float result = 1.0 / pow(i,3);
        sum += result;
    }

    return sum;

}

int findMaxDigit(int n){
    int max = 0;
    do{
        int tmp = n % 10;
        if(max < tmp){
            max = tmp;
        }
        n /= 10;
    }while(n != 0);
    return max;
}

void printPrime(int start, int end){
    while(start > end){
        int tmp = start;
        start = end;
        end = tmp;
    }
    for(int n = start; n <= end; n++){
        if(checkPrime(n)){
            printf("%5d", n);
        }
    }
}

int fibonacii(int n){
    int prev = 0;
    int cur = 1;
    int result = 1;
    for(int i = 1; i <= n - 1; i++){
        result = prev + cur;
        prev = cur;
        cur = result;
    }
    return result;
}

int checkPrime(int n){
    if(n >= 2){
        for(int i = 2; i <= n - 1; i++){
            if(n % i == 0) return 0;
        }
        return 1;
    }else{
        return 0;
    }

}
