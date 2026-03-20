#include <stdio.h>
#include <stdlib.h>
//29-countPrime
//Nhập vào start và end
//in ra các số nguyên tố trong khoảng
//tính tổng các số nguyên tố trong khoảng
//đếm xem có bao nhiêu số nguyên tố trong khoảng
int checkPrimeV4(int number);
int main()
{
    int start, end;
    printf("\nNhap Start: ");
    scanf("%d", &start);

    printf("\nNhap end: ");
    scanf("%d", &end);

    if(start > end){
        int tmp = start;
        start = end;
        end = tmp;
    }

    int count = 0, sum = 0 ;
    for(int i = start; i <= end; i++){
        if(checkPrimeV4(i)){
            printf("%5d", i);// in
            count++; //Đếm
            sum += i; // tính tổng
        }
    }
    printf("\nSum = %d, count = %d", sum, count);
}
int checkPrimeV4(int number){
    if(number >= 2){
        for(int i = 2; i < number; i++){
            if(number % i == 0)
                return 0;
            }
            return 1;
    }else{
        return 0;
    }
}



/*  1.Viết ra hàm nhận vào start và end
    tính tổng các phần tử trong khoảng
    và in ra màn hình (hàm đó tự in ra kết quả)
    ==>  hàm có vào ko có ra void f(int)

    2.Viết hàm nhờ người dùng nhập vào 1 số
    kiểm tra xem số đó có phải là số chẵn không
    nếu là chẵn thì ném ra 1, k phải thì 0
    ==> int (void)

    3.Viết hàm nhập vào n, tính tổng các chữ số của n
    ==> int (int)
*/
