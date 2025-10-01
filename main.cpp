//problem 1
// #include <iostream>
// using namespace std;
// int main() {
//     cout <<"Enter your number: ";
//     int number;
//     cin >> number;
//     if (number>0) {
//         cout<<"You entered positive number ";
//     }
//     else if (number==0) {
//         cout<<"You entered zero ";
//     }
//     else {
//         cout<<"You entered negative number ";
//     }
//     return 0;
// }
//problem 2
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your number: ";
//     int number;
//     cin >> number;
//     if (number%2==0) {
//         cout << "Your number is even";
//     }
//     else if (number%2==1) {
//         cout << "Your number is odd";
//     }
//     else if (number%2!=0 and number%2!=1) {
//         cout << "ERROR!!!";
//     }
//     return 0;
// }
//problem 3
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     cout << "Enter your number: ";
//     int number;
//     cin >> number;
//     cout <<"Absolute value of your number: "<<abs(number) <<endl;
//     return 0;
// }
//problem 4
// #include <iostream>
// using namespace std;
// int main() {
//     cout <<"Enter your numbers (a b): ";
//     int number_1, number_2;
//     cin >> number_1 >> number_2;
//     if (number_1 < number_2) {
//         cout << number_2 << " is larger than " << number_1;
//     }
//     else if (number_1 > number_2) {
//         cout << number_1 << " is larger than " << number_2;
//     }
//     else {
//         cout << number_2 << " is equal to " << number_1;
//     }
//     return 0;
// }
//problem 5
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your number: ";
//     int number;
//     cin >> number;
//     if (number%3==0) {
//         cout << "Your number is divisible by 3";
//     }
//     else if (number%3==1 or number%3==2) {
//         cout << "Your number is not divisible by 3";
//     }
//     return 0;
// }
//problem 6
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your number to check if it is divisible by 5: ";
//     int number;
//     cin >> number;
//     if (number%5==0) {
//         cout << "Your "<<number << " is divisible by 5" << endl;
//     }
//     else {
//         cout << "Your "<<number<<" is not divisible by 5" << endl;
//     }
//     return 0;
// }
//problem 7
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your 3 numbers to find max. number (a b c): ";
//     int a, b, c;
//     cin >> a >> b >> c;
//     if (a>b and a>c) {
//         cout << a << " is the greatest  " << endl;
//     }
//     else if (b>a and b>c) {
//         cout << b << " is the greatest  " << endl;
//     }
//     else if (c>a and c>b) {
//         cout << c << " is the greatest  " << endl;
//     }
//     else {
//         cout <<"Two or three of them are equal"<< endl;
//     }
//     return 0;
// }
//problem 8
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your 3 numbers to find min. number (a b c): ";
//     int a, b, c;
//     cin >> a >> b >> c;
//     if ( a < b && a < c) {
//         cout << "Your " <<a<<" is the least";
//     }
//     else if ( b < a && b < c) {
//         cout << "Your "<<b<<" is the least";
//     }
//     else if ( c < a && c < b) {
//         cout << "Your "<<c<<" is the least";
//     }
//     else {
//         cout << "Two or three of them are equal";
//     }
//     return 0;
// }
//problem 9
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your number to check if it is multiple by 3 and 7: ";
//     int n;
//     cin >> n;
//     if (n%7 == 0 && n%3 == 0) {
//         cout << "Your number " << n << " is multiple by 3 and 7";
//     }
//     else {
//         cout << "Your number " << n << " is not multiple by 3 and 7";
//     }
//     return 0;
// }
//problem 10
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your number to check if it is multiple of either 3 or 7: ";
//     int n;
//     cin >> n;
//     if (n%3 == 0 or n%7 == 0) {
//         cout << "Your " << n << " is a multiple of either 3 or 7";
//     }
//     else {
//         cout << "Your " << n << " is not a multiple of either 3 or 7";
//     }
//     return 0;
// }
//problem 11
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter your numbers (a b)";
//     int a, b;
//     cin >> a >> b;
//     if (a + b > 0) {
//         cout << "Their sum is a positive number";
//     }
//     else if (a+b<0) {
//         cout << "Their sum is a negative number";
//     }
//     else {
//         cout << "Their sum is equal to zero";
//     }
//     return 0;
// }
//problem 12
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int a, b;
//     cout << "Enter two numbers to check if their difference greater than 10: ";
//     cin >> a >> b;
//     if (abs(a-b)>10) {
//         cout << "Their difference is greater than 10";
//     }
//     else if (abs(a-b)<10) {
//         cout << "Their difference is less than 10";
//     }
//     else {
//         cout << "Their difference is equal to 10";
//     }
//     return 0;
// }
//problem 13
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cout << "Please enter a number: ";
//     cin >> n;
//     if (n>=0) {
//         cout << sqrt(n) << endl;
//     }
//     else {
//         cout << "The root of number cannot be negative" << endl;
//     }
//     return 0;
// }
//problem 14
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n>=100) {
//         cout << pow(n, 3);
//     }
//     else {
//         cout << pow(n, 2);
//     }
//     return 0;
// }
//problem 15
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n >= 10 && n <= 50) {
//         cout << n << " lies between 10 and 50(inclusive)";
//     }
//     else {
//         cout << n << " doesn't lie between 10 and 50";
//     }
//     return 0;
// }
//problem 16
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n >= 100 or n <= -100) {
//         cout << "Number greater than 100 or less than -100";
//     }
//     else {
//         cout << "Number less than 100 or greater than -100";
//     }
//     return 0;
// }
//problem 17
// #include <iostream>
// using namespace std;
// int main() {
//     cout << "Enter two numbers: " << endl;
//     int a, b;
//     cin >> a >> b;
//     if (a==b) {
//         cout << a << " is equal to " << b;
//     }
//     else {
//         cout << a << " is not equal to " << b;
//     }
//     return 0;
// }
//problem 18
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     cout << "Enter two numbers: " << endl;
//     int a, b;
//     cin >> a >> b;
//     if (abs(a)>abs(b)) {
//         cout << "Absolute value of " << a << " is greater than " << b << endl;
//     }
//     else {
//         cout << "Absolute value of " << b << " is greater than " << a << endl;
//     }
//     return 0;
// }
//problem 19
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout <<"Enter a number: ";
//     cin >> n;
//     if (n<0) {
//         cout << (-1)*n << "is a positive version of " << n;
//     }
//     else {
//         cout << n << "is a positive version of " << n;
//     }
//     return 0;
// }
//problem 20
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cout << "Enter a number: ";
//     cin >> n;
//     if (n>100) {
//         cout << sqrt(n);
//     }
//     else {
//         cout << pow(n, 2);
//     }
//     return 0;
// }
