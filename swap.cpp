#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a, b;
    cout << "Enter first number : ";
    cin >> a;
    cout << "Enter second number : ";
    cin >> b;
    cout << "Before swapping : ";
    cout << "First number : " << a << endl;
    cout << "Second number : " << b << endl;
    int c;
    c = a;
    a = b;
    cout << "After swapping : ";
    cout << "First number : " << a << endl;
    cout << "Second number : " << c << endl;
    return 0;
}