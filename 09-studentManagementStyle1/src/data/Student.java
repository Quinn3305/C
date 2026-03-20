
package data;

import java.util.Scanner;

public class Student extends Person{
    private String id;
    private double gpa;
    private String email;
    
    //Constructor
    public Student() {
    }
    
    public Student( String name, String gender, int yob, String id, double gpa, String email) {
        super(name, gender, yob);
        this.id = id;
        this.gpa = gpa;
        this.email = email;
    }
    
    //Getter 
    public String getId() {
        return id;
    }

    public double getGpa() {
        return gpa;
    }

    public String getEmail() {
        return email;
    }

    //Setter
    public boolean setId(String id) {
        boolean isValid = id.matches("^SA\\d{3}$");
        if (!isValid) {
            System.out.println("ID khôgn hợp lệ !");
        } else {
            this.id = id;
        }
        return isValid;
    }

    public boolean setGpa(double gpa) {
        boolean isValid = gpa >= 0 && gpa <= 10;
        if(!isValid){
            System.out.println("GPA không hợp lệ !");
        }else{
            this.gpa = gpa;
        }
        return isValid;
    }
    
    public boolean setEmail(String email) {
        boolean isValid = email.length() > 0 &&
                          email.contains("@")&&
                          email.contains(".");
                
        if(!isValid){
            System.out.println("Email không hợp lệ !");
        }else{
            this.gpa = gpa;
        }
        return isValid;
    }
    
    
    //showInfor
    @Override
    public void showInfor() {
        super.showInfor();
        System.out.printf("|%s|%.2f|%s\n",
                            id, gpa, email);
    }
    
    
    //inputInfor
    @Override
    public void inputInfor() {
        super.inputInfor(); 
        Scanner sc = new Scanner(System.in);
        String id;
        
        System.out.printf("Nhập id(SAxxx): ");
//        while(true){
//            id = sc.nextLine();
//            boolean isValid = setId(id);
//            if(isValid){
//                break;
//            }
//        }

        while(!setId(sc.nextLine()));
        //Nhập gpa
        System.out.printf("\nNhập gpa: ");
        while(!setGpa(Double.parseDouble(sc.nextLine())));
        //Nhập email
        System.out.printf("\nNhập email: ");
        while(!setEmail(sc.nextLine()));
    }
}


/*
    + tạo class Student kế thừa Person gồm id, gpa, email
        - tạo constructor có đối số và constructor không đối số
        - tạo getter
        - làm method showInfor
           + giúp show thông tin của student
        - làm method inputInfor
           + có nhiệm vụ xin thông tin của người dùng muốn tạo student và lưu
*/
 