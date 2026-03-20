#include <stdio.h>
#include <stdlib.h>
/*  Nhập vào số nguyên s
    từ s qui đổi ra giờ phút giây
    mà s có thể

    hint: % và /

*/
int main()
{
    int hour;
    int minute;
    int second;

    int time;
    printf("Enter time: ");
    scanf("%d", &time);

    hour = (time / 3600);
    minute = (time % 3600)/60;
    second = (time % 3600)%60;

    printf("%d:%d:%d", hour, minute, second);
    return 0;
}
