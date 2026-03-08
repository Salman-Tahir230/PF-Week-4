#include <iostream>

using namespace std;

main()
{
int number , even;
    cout << "Please Enter the Number :" <<endl ;
    cin>> number ;
    even = number%2;
    if(even == 0 ){ 
        cout<< "The Number is Even ";

    }
   else{ 
        cout << "The Number is Odd ";
    }
}