package payroll;

import employee.Employee;

public class Payroll {
    public void calculateSalary(Employee emp) {
        double hra = emp.basicSalary * 0.20;
        double da = emp.basicSalary * 0.10;
        double grossSalary = emp.basicSalary + hra + da;

        System.out.println("HRA : " + hra);
        System.out.println("DA : " + da);
        System.out.println("Gross Salary : " + grossSalary);
    }
}
