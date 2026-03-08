#include <iostream>

using namespace std;

main()
{
    int number1, number2;
    cout << "Please Enter The Number "<<endl;
    cin >> number1;
    cout << "Please Enter the Second Number ";
    cin>> number2   ;
    if (number1 < number2){
        cout<< "The Number2 " <<number2<< "is Greater then" <<number1 ;
    }else{
        cout  <<"The Number 1 " <<number1<< "is Greater then" <<number2 ;
    }
}