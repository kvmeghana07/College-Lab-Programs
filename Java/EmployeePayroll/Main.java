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
        double salary = sc.nextDouble();

        Employee emp = new Employee(id, name, salary);

        System.out.println("\nEmployee Details:");
        emp.displayDetails();

        Payroll p = new Payroll();

        System.out.println("\nSalary Details:");
        p.calculateSalary(emp);

        sc.close();
    }
}
