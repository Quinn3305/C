#include <stdio.h>
#include <stdlib.h>
//27-computeAreV3
int computeAreaV3(void);

int main()
{
    int area = computeAreaV3();
    printf("\nDien tich %d", area);
    return 0;
}
int computeAreaV3(void){
    int w, h;
    printf("\nNhap width: ");
    scanf("%d", &w);
    printf("\nNhap height: ");
    scanf("%d", &h);
    int s = w*h;
    return s;
}
