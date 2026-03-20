#include <stdio.h>
#include <stdlib.h>

int main()
{
    // conditional clause: mệnh đề điều kiện
    /*
        if(conditional){
            do something
        }else{
            do something
        }
    */
    int car = 7;
    printf("\nSai gon");
    //gặp cái biển báo
    if(car <= 7){
        printf("\nPrenn");
    }else if (car == 7){
        printf("\Sacom");
    }else{
        printf("\nMimisa");
    }
    //Dù đi đường nào
    printf("\nDa Lat");
    /*  1 if là lưới
        2 if và else if là chung vị trí
        3 if và else if và else là có 1 đỉnh 3 nhánh
        2 if và else có 1 đỉnh
        không có else không phải là đỉnh
    */

    //tìm hiểu riêng về điều kiện
    //comparision operator : toán tử so sánh
    // == : so sánh bằng a == b
    // != : so sánh khác a != b
    // > < >= <=
    // mathetic operator: toán tử toán hạng
    // + - * / %
    // increment operator: toán tử gia tăng
    // ++ -- += -= *= /= %=
    int number = 2;
    // Để tăng lên 1 thì
    number = number + 1;//3
    number += 1; //4
    number ++; //5
    ++number; //6
    number *= 2; //12
    number--; //11
    number %= 2; //1
    int a = 10;
    int b = a++ + ++a - --a - --a - --a + a--;
    //a? b?

    // logical operator: Toán tử logic
    // AND: Cả 2 mệnh đề đều true => tổng true
    // && : đi tìm false, nếu tìm được => tổng false
    //      nếu tìm mãi không đc false => tổng true
    // & : cố gắng đi cho bằng hết rồi mới kết luận
    // OR: 1 trong 2 mệnh đề có true => tổng true
    // ||: đi tìm true, tìm được true => tổng true
    //     nếu tìm mãi ko đc true => tổng false
    // |: chạy cho bằng hết trước khi kết luận
    int age = 21;
    int money = 1750000;
    //đi vào bar
    if(age >= 18 && money >= 2000000){
        //đc vào
            printf("\nWelcom");
    }else{
        printf("\nCook");
    }
    //demo && và &:
    a = 12;
    b = 5;
    if(a == 10 && b++ > 2){
        printf("\nTrue a ne %d va b ne %d", a, b);
    }else{
        printf("\nFalse a ne %d va b ne %d",a ,b);
    }

    //demo || và |:
    a = 10;
    b = 5;
    if(a == 10 || b++ > 2){
        printf("\nTrue a ne %d va b ne %d", a, b);
    }else{
        printf("\nFalse a ne %d va b ne %d",a ,b);
    }
    return 0;
}
