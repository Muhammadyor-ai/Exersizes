//problem with calculator
// #include <iostream>
// using namespace std;
// void hello() {
//     cout<<"Hello, student! I am calculator."<<endl;
// }
// void oper() {
//     cout << "Choose an operation:";
// }
// int pluser(int a, int b) {
//     int result = a + b;
//     return result;
// }
// int minuser(int a, int b) {
//     return a-b;
// }
// int timeser(int a, int b) {
//     return a*b;
// }
// int divider(int a, int b) {
//     return a/b;
// }
// int main() {
//     int num1, num2;
//     hello();
//     cout <<"Enter two numbers(a b): ";
//     cin>>num1>>num2;
//     oper();
//     char n;
//     cin>>n;
//     if (n=='+') {
//         int add = pluser(num1, num2);
//         cout<<add<<endl;
//     }
//     else if (n=='-') {
//         int sub = minuser(num1, num2);
//         cout<<sub<<endl;
//     }
//     else if (n=='*') {
//         int mult = timeser(num1, num2);
//         cout<<mult<<endl;
//     }
//     else if (n=='/') {
//         int div = divider(num1, num2);
//         cout<<div<<endl;
//     }
//     return 0;
// }
//problem 1
// #include <iostream>
// using namespace std;
// int square(int x) {
//     return x * x;
// }
// int main() {
//     int a;
//     cout << "Enter a number: ";
//     cin >> a;
//     cout << square(a) << endl;
//     return 0;
// }
//problem 2
// #include <iostream>
// using namespace std;
// void swapi(int &a, int &b) {
//     int temp = a;
//     a=b;
//     b=temp;
//     cout << a << " " << b << endl;
// }
// int main() {
//     int a, b;
//     cin>>a>>b;
//     swapi(a, b);
//     return 0;
// }