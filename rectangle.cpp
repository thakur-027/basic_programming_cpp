#include<bits/stdc++.h>
using namespace std;

int main()
{
    float length, breadth;
    cout << "Length of rectangle : ";
    cin >> length;
    cout << "Breadth of rectangle : ";
    cin >> breadth;
    float area = length * breadth;
    cout << "Area of rectangle is : " << area << endl;
    float perimeter = 2 * (length + breadth);
    cout << "Perimeter of rectangle is : " << perimeter << endl;
    return 0;

}