#include <stdio.h>
#include <stdlib.h>
//27-computeAreV4
int computeAreaV4(int width, int height);

int main()
{
    int w, h;
    printf("\nNhap width: ");
    scanf("%d", &w);
    printf("\nNhap height: ");
    scanf("%d", &h);

    int area = computeAreaV4(w,h);
    printf("\nDien tich %d", area);
    return 0;
}
int computeAreaV4(int width, int height){
    int s = width*height;
    return s;
}
