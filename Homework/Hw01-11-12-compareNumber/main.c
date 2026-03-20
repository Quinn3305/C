#include <stdio.h>
#include <stdlib.h>
/*
    B1: xin người dùng nhập vào a b c là 3 số nguyên
    tìm xem biến nào trong a b c có gia trị lớn nhất
    vd a có giá trị lớn nhất: a > b && a > c
    a và b cùng lớn nhất: a == b && a > c
    3 biến bằng nhau : a == b && b == c

*/
int main()
{
    int a;
    int b;
    int c;

    printf("Cho em xin so a: ");
    scanf("%d", &a);

    printf("Cho em xin so b: ");
    scanf("%d", &b);

    printf("Cho em xin so c: ");
    scanf("%d", &c);

    if(a > b && a > c ){
        printf("%d cua a la lon nhat", a); // a = 9 b = 8 c = 7 => a = 9
    }else if(b > a && b > c){
        printf("%d cua b la lon nhat", b); // a = 9 b = 10 c = 8 => b = 10
    }else if(c > a && c > b){
        printf("%d cua c la lon nhat", c); // a = 9 b = 10 c = 11 => c = 11
    }else if(a == b && a > c){
        printf("a va b cung lon nhat gia tri la %d", a); // a = 9 b = 9 c = 8 => a va b = 9
    }else if(a == c && a > b){
        printf("a va c cung lon nhat gia tri la %d", a); // a = 9 b = 8 c = 9 => a va c = 9
    }else if(b == c && b > a){
        printf("b va c cung lon nhat gia tri la %d", b); // a = 9 b = 10 c = 10 => b va c = 10
    }else{
        printf("a b c bang nhau gia tri la %d", a); // a = 9 b = 9 c = 9 => a b c = 9
    }

    return 0;
}
