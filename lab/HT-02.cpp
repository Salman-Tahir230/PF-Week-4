#include <iostream>
#include <string>
using namespace std;

main()
{
    float Speed;
    cout << "Enter the Speed Of Car in KM/S: ";
    cin >> Speed;
    if (Speed > 100)
    {
        cout << "Halt….YOU WILL BE CHALLANED!!!";
    }
    else
    {
        cout << "Perfect! You’re going good.";
    }
}