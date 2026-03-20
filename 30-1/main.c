#include <stdio.h>
#include <stdlib.h>
 /*1.Viết ra hàm nhận vào start và end
    tính tổng các phần tử trong khoảng
    và in ra màn hình (hàm đó tự in ra kết quả)
    ==>  hàm có vào ko có ra void f(int)
*/
void sumAll(int start, int end);
int main()
{
    int s, e;
    printf("Enter s: ");
    scanf("%d", &s);
    printf("Enter e: ");
    scanf("%d", &e);
    sumAll(s,e);
    return 0;
}
void sumAll(int start, int end){
    if(start > end){
        int tmp = start;
        start = end;
        end = tmp;
    }
    int sum = 0;
    for(int i = start; i <= end; i++){
        sum += i;
    }
    printf("\nSum = %d", sum);
}
