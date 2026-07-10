#include<bits/stdc++.h>
using namespace std;
int main()
{
    float temperature_C;
    cout << "Enter temperature in Celsius: ";
    cin >> temperature_C;
    float temperature_F = (temperature_C * 9/5) + 32;
    cout << "Temperature in Fahrenheit: " << temperature_F << endl; 
    return 0;
}