#include <stdio.h>
#include <stdlib.h>
/*23-mulEvenOdd
    Nhập vào n từ 2 trở lên
    tính tích các số chẵn và tích các số lẻ từ 1
    đển tiệm cận n

*/
int main()
{
    int n;
    char buffer;
    do{
        printf("\nNhap vao so nguyen: ");
        scanf("%d", &n);
        scanf("%c", &buffer);
        fflush(stdin);
        if(buffer != 10 || n < 2){
            printf("\nEnter again!!");
        }
    }while(buffer != 10 || n < 2);

    //
    int p_even = 1, p_odd = 1;
    int c_even = 0, c_odd = 0; //c: check
    for(int i = 1; i < n; i++){
        if(i % 2 == 0){
            p_even *= i;
            c_even = 1; //tác dụng dùng để kiểm tra
        }else{
            p_odd *= i;
            c_odd = 1;
        }
    }
    p_even *= c_even;
    p_odd *= c_odd;

    printf("\np_even = %d", p_even);
    printf("\np_odd = %d", p_odd);
    return 0;
}
