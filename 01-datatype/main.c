#include <stdio.h>
#include <stdlib.h>

// commnet: ghi chú
/*
    ghi chú xuống hàng được
    CNTT la gi : dùng công nghệ để xử lý thông tin
    I: input: đầu vào | lưu trữ
    P: process: xử lý
    O: ouput: đầu ra | báo cáo

số và ký tự là khác nhau
số 12 được biểu diễn bằng ký tự '1' và ký tự '2'
datatype: kiểu dữ liệu

ký tự     char   character  1 byte
so nguyen int    integer    4 byte
so thuc   float  float      4 byte
so thuc   double long float 8 byte (luu duoc so sieu dai)
*/
// dau nhac he args
// sequence dong chay
// procedure huong thu tuc

int main()
{
    // I: Input: dau vao : luu tru
    // muon luu cai gi do thi cung can co cai de chua
    // variable: bien | cai ly cai coc cai vi cai bop
    // luu ky tu dau tien trong ten cua em di
    // cach tao bien
    //  1. xac dinh kieu cua value se luu
    //  2. dat ten
    //     danh tu the hien value dang chua
    //     cammelCase (cu phap con lac da)
    //     khong co so o dau
    //     khong chua ky tu dat biet (ngoai tu _ va $)
    char firstCharOfName = 'c';
    // tao ra bien co ten la firstCharOfName la charactor 1byte
    // 'd' duoc gan|rot|do vao firstCharOfName
    // '=' : assignment : phep gan
    int age = 19;
    float mark = 7.8;
    double score = 15.5782957349543;

    // Process: xu ly
    score = score + 2;

    // Output dau ra | bao cao
    // in ra man hinh | format : dinh dang
    // printf("noi dung can hien thi");
    printf("ky tu dau tien la %c",firstCharOfName);

    //hardcode : code cung: dung nay chet mai
    //softcode : code mem
    printf("\ntuoi la %i", age); //%i : hang so hien thi integer
    printf("\ntuoi la %d", age); //%d : decimal: he 10 --> so nguyen
    printf("\ndiem la %.1f", mark); //%f : float
    printf("\ndiem score %lf", score);
    //score la double => long float => %lf
    //thanh ram
    // in ra dia chi cua age
    printf("\nDia chi cua age la %u", &age); // %u : unsign int
    printf("\nDia chi cua mark la %u", &mark);

    int number = 'A'; //65
    printf("\nnumber la %c", number);
    // tu duy nhe
    // tao 2 bien so nguyen bat ky, tinh tong gia tri 2 bien do
    //I
    int numb1 = 10;
    int numb2 = 3;
    //P
    float result = numb1 / (float)numb2; // nguyen chia so thuc se ra so thuc
    //O
    printf ("\n%d / %d = %f", numb1, numb2, result);

    //Swap : hoan vi
    //luu 2 bien so nguyen, doi gia tri ben trong cua 2 so nguyen nay
    int number1 = 13;
    int sting = 12;
    // P
    int tmp;
    tmp = sting;
    sting = number1;
    number1 = tmp;

    number1 = number1 + sting;
    sting = number1 - sting;
    number1 = number1 -sting;
    // O
    printf ("\nNumber1 la %d va Sting la %d", number1, sting);
    return 0; // dua cho window so 0
}
