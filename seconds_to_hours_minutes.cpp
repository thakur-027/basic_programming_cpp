#include<bits/stdc++.h>
using namespace std;
int main()
{
    float time_seconds;
    cout << "Enter time in seconds: ";
    cin >> time_seconds;
    float time_hours = time_seconds / 3600;
    int hours = static_cast<int>(time_hours);
    float time_minutes = (time_hours - hours) * 60;
    int minutes = static_cast<int>(time_minutes);
    float seconds = (time_minutes - minutes) * 60;
    cout << "Time in hours and minutes: " << hours << " hours and " << minutes << " minutes and " << seconds << " seconds" << endl;
    return 0;
    
}