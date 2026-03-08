#include <iostream>
#include <string>
using namespace std;

main()
{
    string CountryName;
    float TicketPrice, FinalPrice;

    cout << "Entry the Name of country you are Travelling: ";
    cin >> CountryName;
    cout << "Enter the Price of Ticket :";
    cin >> TicketPrice;

    if (CountryName == "Ireland")
    {
        float DiscountPrice = TicketPrice * 0.10;
        FinalPrice = TicketPrice - DiscountPrice;
        cout << "Discounted Price =" << FinalPrice;
    }
    else
    {
        float DiscountPrice = TicketPrice * 0.05;
        FinalPrice = TicketPrice - DiscountPrice;

        cout << "Discounted Price =" << FinalPrice;
    }
}