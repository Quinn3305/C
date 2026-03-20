#include <stdio.h>
#include <stdlib.h>
/*
    30-8
    Hàm nhận vào start, end, tính trung bình nhân
    của các số trong đoạn

*/
float geoMetricMean(int start, int end);
int main()
{
    int s, e;
    printf("Enter start: ");
    scanf("%d", &s);

    printf("Enter end: ");
    scanf("%d", &e);
    printf("result: %f", geoMetricMean(s,e));
    return 0;
}
float geoMetricMean(int start, int end){
    if(start > end){
        int tmp = start;
        start = end;
        end = tmp;
    }
    int mul = 1, count = 0;
    for(int i = start; i <= end; i++){
        mul *= i;
        count++;
    }
    return pow(mul, 1.0/count);
}
