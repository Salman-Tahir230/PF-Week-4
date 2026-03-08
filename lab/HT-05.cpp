#include <iostream>
using namespace std;

int main()
{
    int holidays;
    int workingDays;
    int playWorkingDays;
    int playHolidays;
    int totalPlayTime;
    int diff;

    cout << "Enter number of holidays: ";
    cin >> holidays;

    workingDays = 365 - holidays;

    playWorkingDays = workingDays * 63;
    playHolidays = holidays * 127;

    totalPlayTime = playWorkingDays + playHolidays;

    if (totalPlayTime > 30000)
    {
        cout << "Tom will not sleep well" << endl;
        diff = totalPlayTime - 30000;
    }
    else
    {
        cout << "Tom sleeps well" << endl;
        diff = 30000 - totalPlayTime;
    }

    int hours = diff / 60;
    int minutes = diff % 60;

    cout << hours << " hours and " << minutes << " minutes difference from norm";
}