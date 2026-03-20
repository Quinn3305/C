#include <stdio.h>
#include <stdlib.h>
/*primeProgram
    Ép người dùng nhập số nguyên đích thực, nhập sai ép nhập lại
    cho đến khi nào đúng thì thôi
    sau khi nhập đúng rồi thì ta kiểm tra xem nó có phải số nguyên tố không ?
    kiểm tra xong thì ta quay lại ép người dùng nhập tiếp
    cho đến khi nào người dùng nhập số 0 ta ko kiểm tra nữa và mình chào tạm pịt
    ---mô tả---
    Nhập number: 12
    12 ko là số nguyên tố
    Nhập number: 12a
    Không biết nhập số nguyên hả ku
    Nhập number: 13
    13 không phải là số nguyên tố
    Nhập number : 9
    9 không phải là số nguyên tố
    Nhập number: 0
    bye see yu againn
    */
int main()
{
	int number;
	char buffer;
	int check = 1;
	int i;
	do{
		printf("\nEnter number: ");
		scanf("%d", &number);
		scanf("%c", &buffer);
		fflush(stdin);

		if(buffer != 10){
			printf("\nDeo bik so nguyen to ha ku ?");
		}else if(number == 0){
			printf("Bye, see yu later !");
		}else if(number >= 2){
			for(i = 2; i < number; i++){
				check = 1;
				if(number % i == 0){
					check = 0;
					break;
				}
			}
			if(check == 1){
				printf("%d la so nguyen to\n", number);
			}else{
				printf("%d deo phai so nguyen to\n", number);
			}
		}else if(number == 0){
			printf("Bye, see yu later !");
		}

	}while(buffer != 10 || number != 0);

    return 0;
}
