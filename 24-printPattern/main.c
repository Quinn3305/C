#include <stdio.h>
#include <stdlib.h>
/*24-printPattern
    Nhập width và height
    height = 5; chiều cao là 5
    width = 7; chiều ngang là 7
    in ra
    ********
    *      *
    *      *
    *      *
    *      *
    ********

*/
int main()
{
    int height;
    int width;

    printf("Enter height: ");
    scanf("%d", &height);

    printf("Enter width: ");
    scanf("%d", &width);

    for(int h = 1; h <= height; h++){
        for(int w = 1; w <= width; w++){
            if(h == 1 || h == height || w == 1 || w == width ){
                printf("*");
            }else{
                printf("-");
            }
        }
        printf("\n");
    }


    return 0;
}
