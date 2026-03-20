#include <stdio.h>
#include <stdlib.h>
//27-computeAreV2
void cpomputeAreaV2(int width, int height);

int main()
{
    int w, h;
    printf("\nNhap width: ");
    scanf("%d", &w);
    printf("\nNhap height: ");
    scanf("%d", &h);

    computeAreaV2(w,h);

    return 0;
}
void computeAreaV2(int width, int height){
    int s = width*height;
    printf("\nDien tich %d", s);
}
