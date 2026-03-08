#include <iostream>
using namespace std;

 main()
{
    int redRose, whiteRose, tulips;
    float totalPrice, finalPrice;

    cout << "Enter number of Red Roses: ";
    cin >> redRose;

    cout << "Enter number of White Roses: ";
    cin >> whiteRose;

    cout << "Enter number of Tulips: ";
    cin >> tulips;

    totalPrice = (redRose * 2.00) + (whiteRose * 4.10) + (tulips * 2.50);

    cout << "Original Price: $" << totalPrice << endl;

    if (totalPrice > 200)
    {
        finalPrice = totalPrice - (totalPrice * 0.20);
        cout << "Discount Applied (20%)" << endl;
        cout << "Price after discount: $" << finalPrice << endl;
    }

 
}