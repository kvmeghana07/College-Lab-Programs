import java.util.Scanner;
import employee.Employee;
import payroll.Payroll;

public class Main {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter Employee ID: ");
        int id = sc.nextInt();
        sc.nextLine();

        System.out.print("Enter Employee Name: ");
        String name = sc.nextLine();

        System.out.print("Enter Basic Salary: ");
        double basicSalary = sc.nextDouble();

        Employee emp = new Employee(id, name, basicSalary);
        Payroll p = new Payroll();

        System.out.println("\n--- Employee Payroll Details ---");
        emp.displayDetails();
        p.calculateSalary(emp);

        sc.close();
    }
}
