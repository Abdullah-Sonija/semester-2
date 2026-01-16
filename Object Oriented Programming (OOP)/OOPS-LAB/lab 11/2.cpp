//K24-0013 ABDULLAH SONIJA
#include <iostream>
using namespace std;

int divide(int n, int d) 
{
    if (d == 0) 
    {
        throw runtime_error("Division by zero is not allowed!");
    }
    return n / d;
}

int main() 
{
    int n, d;
    cout << "Enter numerator: ";
    cin >> n;
    cout << "Enter denominator: ";
    cin >> d;
    try 
    {
        int result = divide(n, d);
        cout << "Result: " << result << endl;
    }
    catch (const runtime_error& e)
    {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}
