#include <stdio.h>
#include <stdlib.h>
/*  17-timeCalculation
    Nhập vào s vag qui đổi s ra giờ phút giây


*/
int main()
{
    int s;
    printf("\nNhap so s: ");
    scanf("%d", &s);

    int h = s / 3600;
    s = s % 3600;
    int m = s /60;
    s = s % 60;
    printf("\n%02d:%02d:%02d", h, m, s);
    return 0;
}
