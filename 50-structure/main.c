#include <stdio.h>
#include <stdlib.h>
//50-structure: cấu trúc
//Tạo ra một kiểu dữ liệu mới dựa trên các dữ liệu đã có
//Tạo ra một dạng dữ liệu có tên là SinhVien
//Tiền thân của OOP là con trỏ
struct Student{
    char id[100];
    char fName[100];
    char lName[100];
    int yob;
    float gpa;

};
//Export
typedef struct Student Student;

int main()
{
    Student stuList[100];

    return 0;
}
