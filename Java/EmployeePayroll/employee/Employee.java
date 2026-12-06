package employee;

public class Employee {
    public int id;
    public String name;
    public double basicSalary;

    public Employee(int id, String name, double basicSalary) {
        this.id = id;
        this.name = name;
        this.basicSalary = basicSalary;
    }

    public void displayDetails() {
        System.out.println("Employee ID : " + id);
        System.out.println("Employee Name : " + name);
        System.out.println("Basic Salary : " + basicSalary);
    }
}
