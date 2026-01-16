#include "Employee.h"

void Employee::get_data()
{
    cout << "Enter employee name: ";
    cin >> name;
    cout << "Enter monthly salary: ";
    cin >> salary;
    cout << "Enter tax percentage: ";
    cin >> taxPER;
}

double Employee::Salary_after_tax()
{
    return salary - (salary * taxPER / 100);
}

void Employee::update_tax_percentage(double newTax)
{
    taxPER = newTax;
}

void Employee::display()
{
    cout << "Employee: " << name << endl;
    cout << "Salary after " << taxPER << "% tax: " << Salary_after_tax() << endl;
}
