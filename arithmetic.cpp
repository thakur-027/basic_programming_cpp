#include<bits/stdc++.h>
using namespace std;
int main()
{
    int a, b;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    int sum = a + b;
    cout << "The sum of " << a << " and " << b << " is: " << sum << endl;
    int diff = a - b;
    cout << "The difference of " << a << " and " << b << " is: " << diff << endl;
    int prod = a * b;
    cout << "The product of " << a << " and " << b << " is: " << prod << endl;
    float quot = (float)a / b;
    cout << "The quotient of " << a << " and " << b << " is: " << quot << endl;
    return 0;
}