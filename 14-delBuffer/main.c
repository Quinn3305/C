#include <stdio.h>
#include <stdlib.h>
// 14-delBuffer

int main()
{
    int age;
    char name;

    printf("\nNhap age: ");
    scanf("%d", &age);
    fflush(stdin); // xóa bộ nhớ đệm
    printf("\nNhap age: ");
    scanf("%c", &name);

    // in ra
    printf("\nAge ne %d va Nam ne %d", age, name);
    return 0;
}
