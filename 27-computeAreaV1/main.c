#include <stdio.h>
#include <stdlib.h>
/*  27-computeAreV1
*/

void comuteAreaV1();
int main()
{
    comuteAreaV1();
    return 0;
}
void comuteAreaV1(void)
{
    int width, height;
    printf("\nNhap width: ");
    scanf("%d", &width);
    printf("\nNhap height: ");
    scanf("%d", &height);

    int s = width*height;
    printf("\nDien tich %d", s);
}
