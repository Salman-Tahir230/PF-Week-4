#include <iostream>

using namespace std;

main()
{
    int cost ;
    cout << "Enter the Cost of Dress: "<<endl;
    cin>> cost ; 
    if(cost > 1500){
cout<< "Buy the dress";
    }
    if(cost < 1500){ 
        cout<< "Dont Show me Cheap Dress ";
    }
}