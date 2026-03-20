#include <stdio.h>
#include <stdlib.h>
/*15-inputRightForm
    Ép người dùng nhập vào số nguyên đích thực, nhập sai t chửi
    t ép nhập lại đến khi dùng thì thôi
    12 ok
    12a chửi
    12.5a chửi
    hint: loop | lợi dụng buffer bị dư | fflush
*/
int main()
{
    int number;
    char ch;

    do{
        printf("\nEnter number: ");
        scanf("%d", &number);
        scanf("%c", &ch);
        fflush(stdin);
        if(ch != 10){
            printf("\nDo ku know input interger ?");
        }

    }while(ch != 10);



    return 0;
}
