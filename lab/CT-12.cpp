#include <iostream>
using namespace std;

main()
{
    float num1, num2, result;
    char op;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> num2;

    if (op == '+')
    {
        result = num1 - num2;
        cout << "Inverse Operation (Subtraction) Result = " << result;
    }
    else if (op == '-')
    {
        result = num1 + num2;
        cout << "Inverse Operation (Addition) Result = " << result;
    }
    else if (op == '*')
    {
        result = num1 / num2;
        cout << "Inverse Operation (Division) Result = " << result;
    }
    else if (op == '/')
    {
        result = num1 * num2;
        cout << "Inverse Operation (Multiplication) Result = " << result;
    }
    else
    {
        cout << "Invalid operator";
    }

    
}