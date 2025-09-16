#include <iostream>
#include <math.h>
using namespace std;
int main () {
    float a, b, c;
    cout << "Enter the first coefficient: ";
    cin >> a;
    cout << "Enter the second coefficient: ";
    cin >> b;
    cout << "Enter the third coefficient: ";
    cin >> c;
    float d=b*b-4*a*c;
    float x1=((-1)*b+(sqrt(d)))/2*a, x2=((-1)*b-(sqrt(d)))/2*a;
    cout<<"x1="<<x1<<endl;
    cout<<"x2="<<x2<<endl;
}