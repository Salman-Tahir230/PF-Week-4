#include <iostream>
#include <string>
using namespace std;

main()
{
    cout << "Enter Your Name :"<<endl;
    string name;
    cin >> name;
    if (name == "ali")
    {
        cout << "Congrats " << name;
    }
    if(name!= "ali"){
        cout<< "Try Again   ";
    }
}