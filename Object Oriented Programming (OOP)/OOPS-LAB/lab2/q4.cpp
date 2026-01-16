#include <iostream>
using namespace std;

void calculate(int *a, int *b, char op, int *result, float *div_result)
{
    switch (op)
    {
    case '+':
        *result = *a + *b;
        break;
    case '-':
        *result = *a - *b;
        break;
    case '*':
        *result = *a * *b;
        break;
    case '/':
        if (*b != 0)
            *div_result = (float)*a / *b;
        else
            cout << "Error: Division by zero!" << endl;
        return;
    default:
        cout << "Invalid operator!" << endl;
        return;
    }
    cout << "Result: " << *result << endl;
}

int main()
{
    int num1, num2, result;
    float div_result = 0;
    char op;

    cout << "Enter two integers: ";
    cin >> num1 >> num2;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    calculate(&num1, &num2, op, &result, &div_result);

    if (op == '/')
        cout << "Result: " << div_result << endl;

    return 0;
}