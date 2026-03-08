#include <iostream>
#include <string>
using namespace std;

main()
{
    string word1, word2;
    cout << "Enter the First Word :" << endl;
    cin >> word1;
    cout << "Enter the Second Word :" << endl;
    cin >> word2;
    if (word1 == word2)
    {
        cout << "Yes,the Word are same ";
    }
    else
    {
        cout << "No,the words are different ";
    }
}