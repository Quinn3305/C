#include <stdio.h>
#include <stdlib.h>
#include <string.h>
/*
    OOP : clean nhưng chậm
    OOP : ko có khái niệm hàm
    Ko phát triển theo chiều dọc theo chiều ngang
    ko thể cập nhật thêm do mang tính đóng gói encapsulation

    Tư duy hàm có thể phát triển theo chiều dọc
    chiều ngang(nhưng mất nhiều thời gian)
    Pk(primary key) --> candidate key
    --> độc nhất (unique) như key, phone, sId, cmnd
    Pk Là ứng viên có hiệu lực trên table này
    nhưng không có hiệu lực trên table khác

*/
const int MAX = 100;
void printMenu();

void addNewStd(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int* size);

void printStdList(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size);

int searchStudentBySId(char sId[][100], int size, char key[]);

void delStudentBySId(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int* size);


void updateStudentBySId(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size);

void sortStudentListOrderByFName(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size);

int main()
{
    //properties of student
    //Mảng chứa chuỗi
    char sId[100][100];
    char fName[100][100];
    char lName[100][100];
    int yob[100]; // mảng chứa số
    float gpa[100];
    int size = 0; // ban đầu ko có sinh viên
    int choice;
    char buffer;

    do{
            //Hiển thị menu
            printMenu();
            do{
            printf("\nPls, Input your choice: ");
            scanf("%d" ,&choice);
            scanf("%c", &buffer);
            fflush(stdin);
            if(buffer != 10){
                printf("\nChoice must be interger number");
            }
        }while(buffer != 10);
        //Là số nguyên rồi thì tiếp theo là số nguyên gì, như thế nào
        switch(choice){//ứng dụng cấu trúc sương --> S G V
            //if else xét từng cái ko thể xét sai break lun
            case 1: {
                printStdList(sId, fName, lName, yob, gpa, size);
                break;
            }
            case 2: {
                addNewStd(sId, fName, lName, yob, gpa, &size);
                break;
            }
            case 3: {
                delStudentBySId(sId, fName, lName, yob, gpa, &size);
                break;
            }
            case 4: {
                updateStudentBySId(sId, fName, lName, yob, gpa, size);
                break;
            }
            case 5: {
                sortStudentListOrderByFName(sId, fName, lName, yob, gpa, size);
                break;
            }
            case 6: {
                printf("\nCommand 6");
                break;
            }
            case 7: {
                printf("\nSee you again");
                break;
            }
            default:{
                printf("\nYour choice must be between 1 to 7");
                break; // vì s để break ở default
            }

        }
    }while(choice != 7);


    return 0;
}
//dưới main


void sortStudentListOrderByFName(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size){
    for(int i = 0; i <= size - 2; i++){
        for(int j = i + 1; j <= size - 1; j++){
            if(strcmp(fName[i], fName[j]) > 0){
                //swap
                //yob: int
                int tmpYob = yob[i];
                yob[i] = yob[j];
                yob[j] = tmpYob;
                //sId
                char sIdTmp[100];
                strcpy(sIdTmp, sId[i]);
                strcpy(sId[i], sId[j]);
                strcpy(sId[j], sIdTmp);
                //gpa : float
                float gpaTmp = gpa[i];
                gpa[i] = gpa[j];
                gpa[j] = gpaTmp;
                //fName
                char fNameTmp[100];
                strcpy(fNameTmp, fName[i]);
                strcpy(fName[i], fName[j]);
                strcpy(fName[j], fNameTmp);
                //lName
                char lNameTmp[100];
                strcpy(lNameTmp, lName[i]);
                strcpy(lName[i], lName[j]);
                strcpy(lName[j], lNameTmp);
            }
        }
    }
    printf("\nSorting is successfully");

}

void updateStudentBySId(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size){
    char key[100];
    printf("\nInput Student Id, you wanna update: ");
    gets(key);
    fflush(stdin);
    //
    int pos = searchStudentBySId(sId, size, key);
    //
    if(pos == -1){
        printf("\nStudent does not exist");
    }else{
        //Cập nhật: yob, gpa
        //Tạo menu: nếu siêng
        printf("\nInput new yob: ");
        scanf("%d", &yob[pos]);
        fflush(stdin);
        printf("\nInput new gpa: ");
        scanf("%f", &gpa[pos]);
        fflush(stdin);
        printf("\nUpdating is successfully");

    }
}

void delStudentBySId(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int* size){
    char key[100];
    printf("\nInput Student Id, you wanna delete: ");
    gets(key);
    fflush(stdin);
    //
    int pos = searchStudentBySId(sId, *size, key);
    //
    if(pos == -1){
        printf("\nStudent does not exist");
    }else{
        //Xóa: đôn vô
        for(int i = pos; i <= *size - 1; i++){
            strcpy(sId[i], sId[i + 1]); // gán trong string
            strcpy(fName[i], fName[i + 1]);
            strcpy(lName[i], lName[i + 1]);
            yob[i] = yob[i + 1];
            gpa[i] = gpa[i + 1];

        }
        (*size)--;
        printf("\nDeleting is successfully");
    }

}

int searchStudentBySId(char sId[][100], int size, char key[]){// key mã sinh viên cần tìm
    for(int i = 0; i <= size - 1; i++){
        if(strcmp(key, sId[i]) == 0) return i; // dùng dấu bằng là ss địa chỉ phải dùng string
    }

    return -1;


}

void addNewStd(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int* size){
    printf("\nAdd new student information");
    printf("\nInput sId: ");
    gets(sId[*size]);
    fflush(stdin);
    printf("\nInput fNam: ");
    gets(fName[*size]);
    fflush(stdin);
    printf("\nInput flNam: ");
    gets(lName[*size]);
    fflush(stdin);
    printf("\nInput yob: ");
    scanf("%d", &yob[*size]);
    fflush(stdin);
    printf("\nInput gpa: ");
    scanf("%f", &gpa[*size]);
    fflush(stdin);
    (*size)++;
    printf("\nAdding successfully");

}

void printStdList(char sId[][100], char fName[100][100],
               char lName[][100], int yob[], float gpa[], int size){
    if(size == 0){
        printf("\nNothing to print");
        return; // nghỉ lun
    }
    //in title
    printf("\n%-10s|%-10s|%-10s|%-4s|%5s",
           "SID", "FNAME", "LNAME", "YOB", "GPA");
    printf("\n--------------------------------------");
    for(int i = 0; i <= size - 1; i++){
        printf("\n%-10s|%-10s|%-10s|%4d|%5.2f",
               sId[i], fName[i], lName[i], yob[i], gpa[i]);
        printf("\n--------------------------------------");
    }


}

void printMenu(){

    printf("\n --------------------------------------------------------------");
    printf("\n|Student management application                                |");
    printf("\n|1.Print student list      2.Add new student information       |");
    printf("\n|3.Delete student by sId   4.Update student information by sId |");
    printf("\n|5.Sort student list order by name ascending                   |");
    printf("\n|6.Sort studetn list order by gpa descending                   |");
    printf("\n|7.Quit                                                        |");
    printf("\n --------------------------------------------------------------");

}
