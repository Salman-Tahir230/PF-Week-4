#include <iostream>
#include <string>
using namespace std;

main()
{
    string myPassword, userEnter ;
    myPassword = "sal@1234"  ;
    cout << "Enter the Password" <<endl;
    cin >> userEnter;
    if ( userEnter == myPassword)
    {
        cout << "WoW!! You have Cracked the code ";
    }else{
        cout<<"It is not that Simple,Try Again /:";
    }
}