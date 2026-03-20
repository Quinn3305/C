#include <stdio.h>
#include <stdlib.h>
//array
const int MAX = 100; //hằng số
// là biến không thể thay đổi sau khi khởi tạo
// phải viết full hoa | undercore
// MAX_SPEED

int main()
{
    int arr[MAX]; // 1 mảng có 100 phần tử
    int size; //kích thước giả của mảng
    //arr[0] arr[1] arr[2] arr[3] arr[4]

    //input
    printf("Nhap so luong ban muon luu tru: ");
    scanf("%d", &size);

    for(int i = 0; i <= size - 1; i++){
        printf("\nNhap gia tri chp arr[%d] = ", i);
        scanf("%d", &arr[i]);

    }

    //output
    printf("\nMang vua nhap la: ");
    for(int i = 0; i <= size - 1; i++){
        printf("%5d", arr[i]);
    }

    return 0;
    }
