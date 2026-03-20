#include <stdio.h>
#include <stdlib.h>
/*  20-printFormat
    Ép người dùng nhập 1 ký tự (alphabet a - z)
    nếu nhập sai ép nhập lại
    sau khi nhập đúng thì in ra màn hình

*/
int main()
{
    char ch;
    char buffer;

    do{
        printf("\nEnter alphabet: ");
        scanf("%c", &ch);
        scanf("%c", &buffer);

		fflush(stdin);


		if(ch < 'a' || ch > 'z' || buffer != 10 ){
            printf("\nEnter again ?");
        }

    }while(ch < 'a' || ch > 'z' || buffer != 10 );

    printf("\n%c %d &o", ch, ch, ch);// octal he 8
    printf("\n%s|%d|%d", "diep", 1999, 9);

    return 0;
}


