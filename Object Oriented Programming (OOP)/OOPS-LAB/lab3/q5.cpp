#include <iostream>
using namespace std;

class Employee
{
private:
    string name;
    double salary;
    double taxPER;

public:
    void get_data()
    {
        cout << "Enter employee name: ";
        cin >> name;
        cout << "Enter monthly salary: ";
        cin >> salary;
        cout << "Enter tax percentage: ";
        cin >> taxPER;
    }

    double Salary_after_tax()
    {
        return salary - (salary * taxPER / 100);
    }

    void update_tax_percentage(double newTax)
    {
        taxPER = newTax;
    }

    void display()
    {
        cout << "Employee: " << name << endl;
        cout << "Salary after " << taxPER << "% tax: " << Salary_after_tax() << endl;
    }
};

int main()
{
    Employee emp;
    emp.get_data();

    cout << "\nBefore Tax Update:\n";
    emp.display();

    double newTax;
    cout << "\nEnter new tax percentage: ";
    cin >> newTax;
    emp.update_tax_percentage(newTax);

    cout << "\nAfter Tax Update:\n";
    emp.display();

    return 0;
}
