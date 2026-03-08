#include <iostream>
using namespace std;

 main()
{
    float temp1, temp2;

    cout << "Enter Temperature of City 1: ";
    cin >> temp1;

    cout << "Enter Temperature of City 2: ";
    cin >> temp2;

    float diff = temp1 - temp2;

    if (diff < 0)
    {
        diff = diff * -1;
    }

    if (diff > 10)
    {
        cout << "Difference is too Big";
    }

   
}