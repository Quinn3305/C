
package data;

import java.util.Scanner;

public class Person {
    //Propẻties
    private String name;
    private String gender;
    private int yob;

    //Constructor
    //Paramenter : Tham số
    //Argument : Đối số
    public Person() {
    }

    public Person(String name, String gender, int yob) {
        this.name = name;
        this.gender = gender;
        this.yob = yob;
    }
    
    //Ý nghĩa của việc tạo hai constructor
    /*
        -> Cả hai phểu đều dùng để đúc ra bức tượng
        -> Phểu đủ : Hàm 
        -> Phểu không đủ : OOP
    */
    
    
    //Getter
    public String getName() {
        return name;
    }

    public String getGender() {
        return gender;
    }

    public int getYob() {
        return yob;
    }
    
    //showInfor
    public void showInfor(){
        System.out.printf("%s|%s|%d",
                            name, gender, yob);//Cố tình không \n
    }
    
    //inputInfor
    public void inputInfor(){
        //Nhập thông tin
        Scanner sc = new Scanner(System.in);
        System.out.printf("Nhập tên: ");
        this.name = sc.nextLine();
        
        System.out.printf("\nNhập giới tính: ");
        this.gender = sc.nextLine();
        
        System.out.print("\nNhập năm sinh: ");
        this.yob = Integer.parseInt(sc.nextLine());
    }
    
}


/*
Viết phần mềm quản lý sinh viên gồm các mô tả sau
    + tạo class Person gồm name, gender, yob
        - tạo constructor có đối số
        - constructor không đối số
        - làm bộ getter
        - làm method showInfor: 
           + giúp show thông tin của person
        - làm method inputInfor: 
           + có nhiệm vụ xin thông tin của người dùng muốn tạo person và lưu
*/

/*
    1. Overload - Override : Đều thể hiện tính đa hình 
       - Override : Chỉ xuất hiện trong mối QH Kế thừa mà thôi 
                    Khi con muốn độ lại Mehtod của Cha
                    Cùng tên - Cùng Paramenter

       - Overload : Diễn ra ở mọi nơi chữu không riêng Kế thừa
                    Là 2 hàm cùng tên - Khác Paramenter => Khác cách xài 
*/