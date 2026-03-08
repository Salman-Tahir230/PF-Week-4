#include <iostream>
using namespace std;

int main()
{
    int salary = 10000;
    int laptopPrice = 50000;

    int months = 6;
    int advancePercent = 50;

    int advancePerMonth = (salary * advancePercent) / 100;
    int totalAdvance = advancePerMonth * months;

    cout << "Ali Monthly Salary: " << salary << " Rs" << endl;
    cout << "Laptop Price: " << laptopPrice << " Rs" << endl;
    cout << "Advance per month (50%): " << advancePerMonth << " Rs" << endl;
    cout << "Total advance for 6 months: " << totalAdvance << " Rs" << endl;

    if (totalAdvance >= laptopPrice)
    {
        cout << "Ali can buy the laptop with this advance salary." << endl;
    }
    else
    {
        cout << "Ali cannot buy the laptop with this advance salary." << endl;

        int requiredMonths = laptopPrice / advancePerMonth;

        if (laptopPrice % advancePerMonth != 0)
        {
            requiredMonths = requiredMonths + 1;
        }

        cout << "He needs advance salary for " << requiredMonths << " months to buy the laptop." << endl;
    }

    return 0;
}