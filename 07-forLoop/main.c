#include <stdio.h>
#include <stdlib.h>

int main()
{
    /*for loop: vòng lặp for
    syntax: cú phap:
    for(khởi đầu; điều kiện thoát; bước nhảy){
        do something
    }
    */
    int i = 10;
    //có int trong for thì i ngoài và i trong là khác nhau
    //nếu ko có thì i ngoài và i trong là 1
    for(int i = 1; i <= 3; i++){
        printf("\n%d Nguyen The Hoang", i);
    }


    return 0;
}
