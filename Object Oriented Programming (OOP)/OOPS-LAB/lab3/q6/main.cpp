#include "Employee.h"

int main()
{
    Employee emp1, emp2, emp3;

    cout << "\nEnter details for Employee 1:\n";
    emp1.get_data();

    cout << "\nEnter details for Employee 2:\n";
    emp2.get_data();

    cout << "\nEnter details for Employee 3:\n";
    emp3.get_data();

    cout << "\nBefore Tax Update:\n";
    emp1.display();
    emp2.display();
    emp3.display();

    double newTax;
    cout << "\nEnter new tax percentage for Employee 1: ";
    cin >> newTax;
    emp1.update_tax_percentage(newTax);

    cout << "\nEnter new tax percentage for Employee 2: ";
    cin >> newTax;
    emp2.update_tax_percentage(newTax);

    cout << "\nEnter new tax percentage for Employee 3: ";
    cin >> newTax;
    emp3.update_tax_percentage(newTax);

    cout << "\nAfter Tax Update:\n";
    emp1.display();
    emp2.display();
    emp3.display();

    return 0;
}
