#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a, b, c, d, e;
    cout << "Enter marks of subject 1: ";
    cin >> a;
    cout << "Enter marks of subject 2: ";
    cin >> b;
    cout << "Enter marks of subject 3: ";
    cin >> c;
    cout << "Enter marks of subject 4: ";
    cin >> d;
    cout << "Enter marks of subject 5: ";
    cin >> e;

    int total = a + b + c + d + e;
    float average = total / 5.0;

    cout << "Total marks: " << total << endl;
    cout << "Average marks: " << average << endl;

}