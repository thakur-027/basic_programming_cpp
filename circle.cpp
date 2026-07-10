#include<bits/stdc++.h>
using namespace std;

int main()
{
    double r;
    cout << "Enter radius of circle: ";
    cin >> r;
    double circumference = 2 * 3.14 * r;
    double area = 3.14 * r * r;
    cout << "Circumference of circle is: " << circumference << endl;
    cout << "Area of circle is: " << area << endl;
    return 0;
}