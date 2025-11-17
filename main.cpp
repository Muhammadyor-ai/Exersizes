//problem 26
// #include <iostream>
// using namespace std;
// int main() {
//     int year;
//     cin >> year;
//     if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
//         cout << year << " is a leap year." << endl;
//     }
//     else {
//         cout << year << " is not a leap year." << endl;
//     }
//     return 0;
// }
//problem 27
// #include <iostream>
// using namespace std;
// int main() {
//     char A;
//     cin >> A;
//     switch (A) {
//         case 'A':
//         case 'a':
//         case 'E':
//         case 'e':
//         case 'I':
//         case 'i':
//         case 'O':
//         case 'o':
//         case 'U':
//         case 'u':
//             cout << A << " is a vowel.";
//             break;
//         default:
//             cout << A << " is a consonant.";
//     }
//     return 0;
// }
//problem 28
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     double a, b;
//     char choice;
//     cout << "Choose an operator: ";
//     cin >> choice;
//     cout << "Print a and b: ";
//     cin >> a >> b;
//     switch (choice) {
//         case '+':
//             cout << a + b;
//             break;
//         case '-':
//             cout << a - b;
//             break;
//         case '*':
//             cout << a * b;
//             break;
//         case '/':
//             cout << a / b;
//             break;
//         case '%':
//             cout << a * (b/100);
//             break;
//         case '^':
//             cout << pow(a, b);
//             break;
//         default:
//             cout << "ERROR!";
//     }
//     return 0;
// }
//problem 29
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Please enter a day of the week in number: ";
//     cin >> n;
//     switch (n) {
//         case 1:
//             cout << "It's Monday";
//             break;
//         case 2:
//             cout << "It's Tuesday";
//             break;
//         case 3:
//             cout << "It's Wednesday";
//             break;
//         case 4:
//             cout << "It's Thursday";
//             break;
//         case 5:
//             cout << "It's Friday";
//             break;
//         case 6:
//             cout << "It's Saturday";
//             break;
//         case 7:
//             cout << "It's Sunday";
//             break;
//         default:
//             cout << "Invalid input";
//     }
//     return 0;
// }
//problem 30
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Please enter a number: ";
//     cin >> n;
//     if (n%3==0 and n%5==0) {
//         cout << n << " is dividable by 3 and 5";
//     }
//     else {
//         cout << n << " is not dividable by 3 and 5";
//     }
//     return 0;
// }
//problem 31
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Please enter a number: ";
//     cin >> n;
//     if (10<=n && n<=50) cout << n << " lies between 10 and 50";
//     else cout << n << " is greater than 50 or less than 10";
//     return 0;
// }
//problem 32
// #include <iostream>
// using namespace std;
// int main() {
//     int mark;
//     cout << "Enter your mark: ";
//     cin >> mark;
//     double grade = double(mark) / 20;
//     if (grade > 4 and grade <= 5) cout << "Excellent job bro!";
//     else if (grade > 3 and grade <= 4) cout << "Just little things to do!";
//     else if (grade > 2 and grade <= 3) cout << "Don't give up bro, you have a chance!";
//     else if (grade > 0 and grade <= 2) cout << "I know you are suffering bro, no one can fix that except your God!";
//     else cout << "Invalid input";
//     return 0;
// }
//problem 33
// #include <iostream>
// using namespace std;
// int main() {
//     double purchase;
//     cin >> purchase;
//     if (purchase >= 100 && purchase < 300) cout << "With a 10% discount: " << purchase*0.1 << endl;
//     if (purchase >= 300 && purchase < 500) cout << "With a 30% discount: " << purchase*0.3 << endl;
//     else cout << "Sorry, there is no discount for this purchase :( " << endl;
//     return 0;
// }
//problem 34
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     if (n>=1 && n<=100) cout << "Your number is between 1 and 100";
//     else cout << "Your number is not between 1 and 100";
//     return 0;
// }
//problem 35
// #include <iostream>
// using namespace std;
// int main() {
//     int a, b;
//     cin >> a >> b;
//     if (a!=b) {
//         a > b ? cout << a << "is a maximum" << endl : cout << b << "is a maximum" << endl;
//     }
//     else {
//         cout << a << b << "are equal";
//     }
//     return 0;
// }
//problem 36
// #include <iostream>
// using namespace std;
// int main() {
//     int a, b;
//     cin >> a >> b;
//     cout << a % b;
//     return 0;
// }
//problem 37
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     cout << n*8/12+45-67 << endl;
//     return 0;
// }
//problem 38
// #include <iostream>
// using namespace std;
// int main() {
//     int minutes;
//     cin >> minutes;
//     int hours = minutes / 60;
//     cout << hours << " hours " << minutes - 60*hours << " minutes " << endl;
//     return 0;
// }
//problem 39
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     if (n % 7 == 0) cout << n << " is divisible by 7";
//     else cout << n << " is not divisible by 7";
//     return 0;
// }
//problem 40
// #include <iostream>
// using namespace std;
// int main() {
//     int age;
//     cout << "Enter your age: ";
//     cin >> age;
//     if (age >= 0 and age < 18) cout << "You are child";
//     else if (age >= 18 && age < 40) cout << "You are adult";
//     else if (age >= 40) cout << "You are senior";
//     else cout << "Invalid input";
//     return 0;
// }
//problem 41
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=1; i<=10; i++) {
//         cout << i << " ";
//     }
//     return 0;
// }
//problem 42
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 100; i++) {
//         if (i % 2 == 0) cout << i << " ";
//     }
//     return 0;
// }
//problem 43
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=1; i<=100; i++) {
//         if (i % 2 == 1) cout << i << " ";
//     }
//     return 0;
// }
//problem 44
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int sum = 0;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         sum += i;
//     }
//     cout << sum;
//     return 0;
// }
//problem 45
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i =1; i<=10; i++) {
//         cout << n << " * " << i << " = " << n*i << endl;
//     }
//     return 0;
// }
//problem 46
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 5; i <=100; i+=5) {
//         cout << i << " ";
//     }
//     return 0;
// }
//problem 47
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int factorial = 1;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         factorial *= i;
//     }
//     cout << factorial;
// }
//problem 48
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int t1=0, t2=1, next_term;
//     for (int i = 1; i <= n; i++) {
//         if (i!=n) cout << t1 << ", ";
//         else cout << t1 << ".";
//         next_term=t1 + t2;
//         t1 = t2;
//         t2 = next_term;
//     }
//     return 0;
// }
//problem 49
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int digits = 0;
//     cin >> n;
//     for (int i = 1; n/i>0; i*=10) {
//         digits += 1;
//     }
//     cout << digits << endl;
// }
//problem 50
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i <= n; i++) {
//         cout << n%10;
//         n=n/10;
//     }
//     return 0;
// }
//problem 51
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int digits=0;
//     int sum=0;
//     cin>>n;
//     for (int i=1;n/i>0;i*=10) {
//         digits+=1;
//     }
//     for (int i=0;i<digits;i++) {
//         sum+=n%10;
//         n/=10;
//     }
//     cout<<sum;
// }
//problem 52
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=10; i>=1; i--) {
//         cout << i << " ";
//     }
//     return 0;
// }
//problem 53
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int factorial = 1;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         factorial*=i;
//     }
//     cout << factorial;
// }
//problem 54
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=65; i<=90; i++) {
//         cout << char(i) << " ";
//     }
//     return 0;
// }
//problem 55
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=3; i<=50; i++) {
//         if (i%3 == 0 || i%5 == 0) cout << i << " ";
//     }
//     return 0;
// }
//problem 66
// #include <iostream>
// using namespace std;
// int main() {
//     string a;
//     int sum = 0;
//     cin >> a;
//     for (int i = 0; i < a.length(); i++) {
//         if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u' || a[i] == 'A' || a[i] == 'E' || a[i] == 'I' || a[i] == 'O' || a[i] == 'U') sum++;
//     }
//     cout << sum;
// }
//problem 67
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i=1; i<=n; i++) {
//         for (int j=1; j<=i; j++) {
//             cout << j << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 68
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int i =1;
//     int factorial = 1;
//     cin >> n;
//     while (i <= n) {
//         factorial *= i;
//         i++;
//     }
//     cout << factorial;
//     return 0;
// }
//problem 69
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     do {
//         cin >> n;
//     } while (n >= 0);
//     return 0;
// }
//problem 70
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int sum = 0;
//     for (int i = 0; i < 100; i++) {
//         cin >> n;
//         if (n != 0 ) sum += n;
//         else break;
//     }
//     cout << sum;
//     return 0;
// }
//problem 71
// #include <iostream>
// using namespace std;
// double square(double x) {
//     return x * x;
// }
// int main() {
//     double n;
//     cin >> n;
//     cout << square(n) << endl;
//     return 0;
// }
//problem 72
// #include <iostream>
// using namespace std;
// double addiction(double a, double b) {
//     return a + b;
// }
// int main() {
//     double a, b;
//     cin >> a >> b;
//     cout << addiction(a, b);
//     return 0;
// }
//problem 73
// #include <iostream>
// using namespace std;
// bool checkEven(int n) {
//     if (n % 2 == 0) return true;
//     return false;
// }
// int main() {
//     int n;
//     cin >> n;
//     if (checkEven(n)) cout << "Yea it is even.";
//     else cout << "No it is not even.";
//     return 0;
// }
//problem 74
// #include <iostream>
// using namespace std;
// int factorial(int n) {
//     int res = 1;
//     for (int i = 1; i <= n; i++) {
//         res *= i;
//     }
//     return res;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << factorial(n);
//     return 0;
// }
//problem 75
// #include <iostream>
// using namespace std;
// void swapItems(int& a, int& b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     cout << a << " " << b << endl;
// }
// int main() {
//     int a, b;
//     cin >> a >> b;
//     swapItems(a, b);
//     return 0;
// }
//problem 76
// #include <iostream>
// using namespace std;
// void swap_items(int a, int b) {
//     int temp = a;
//     a = b;
//     b = temp;
//     cout << a << " " << b << endl;
// }
// int main() {
//     int a, b;
//     cin >> a >> b;
//     swap_items(a, b);
//     return 0;
// }
//problem 77
// #include <iostream>
// using namespace std;
// double simpleInterest(double initial_money, int interest_rate, int time) {
//     return initial_money * interest_rate * time / 100;
// }
// int main() {
//     int a, b, c;
//     cout << "Enter an initial money: ";
//     cin >> a;
//     cout << "Enter a interest rate (in percent): ";
//     cin >> b;
//     cout << "Enter an interest time: ";
//     cin >> c;
//     cout << simpleInterest(a, b, c) << endl;
//     return 0;
// }
//problem 78
// #include <iostream>
// using namespace std;
// double FahrenheitToCelcius(double Fahrenheit) {
//     return (Fahrenheit - 32.0)*5.0/9;
// }
// int main() {
//     int n;
//     cout << "Enter the Fahrenheit : ";
//     cin >> n;
//     cout <<FahrenheitToCelcius(n);
//     return 0;
// }
//problem 79
// #include <iostream>
// using namespace std;
// double areaCircle(double radius) {
//     const double pi = 3.141592653589;
//     return pi * radius * radius;
// }
// int main() {
//     int radius;
//     cout << "Please enter the radius of a circle: ";
//     cin >> radius;
//     cout << areaCircle(radius) << endl;
//     return 0;
// }
//problem 80
// #include <iostream>
// using namespace std;
// double maximum(double a, double b, double c) {
//     if (a > b && a > c) return a;
//     if (b > a && b > c) return b;
//     if (c > a && c > b) return c;
// }
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;
//     cout << maximum(a, b, c) << endl;
//     return 0;
// }
//problem 81
// #include <iostream>
// using namespace std;
// void Welcome() {
//     for (int i=0; i<5; i++) {
//         cout << "Welcome to C++!" << endl;
//     }
// }
// int main() {
//     Welcome();
//     return 0;
// }
//problem 82
// #include <iostream>
// using namespace std;
// int counterDigigts(int n) {
//     int counterDigits = 1;
//     for (int i = 10; i <= n; i*=10) {
//         counterDigits++;
//     }
//     return counterDigits;
// }
// int main() {
//     int n;
//     cin >> n;
//     cout << counterDigigts(n) << endl;
//     return 0;
// }
//problem 83
// #include <iostream>
// using namespace std;
// bool checkVowel(char a) {
//     if (a == 65 || a == 69 || a == 73 || a == 79 || a == 85 || a == 97 || a == 101 || a == 105 || a == 111 || a == 117) return true;
//     return false;
// }
// int main() {
//     char n;
//     cin >> n;
//     if (checkVowel(n)) cout << "VOWEL" << endl;
//     else cout << "NOT VOWEL" << endl;
//     return 0;
// }
//problem 84
// #include <iostream>
// using namespace std;
// void multiplicationTable() {
//     for (int i = 1; i <= 10; i++) {
//         for (int j = 1; j <= 10; j++) {
//             cout << i << " * " << j << " = " << i * j << "\n";
//         }
//         cout << endl;
//     }
// }
// int main() {
//     multiplicationTable();
//     return 0;
// }
//problem 85
// #include <iostream>
// using namespace std;
// double average(double a, double b, double c) {
//     return (a + b + c)/3;
// }
// int main() {
//     int a, b, c;
//     cin >> a >> b >> c;
//     cout << average(a, b, c) << endl;
//     return 0;
// }
//problem 86
// #include <iostream>
// using namespace std;
// void stars(int n) {
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= i; j++) {
//             cout << "*" << " ";
//         }
//         cout << endl;
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     stars(n);
//     return 0;
// }
//problem 87
// #include <iostream>
// using namespace std;
// double cubic(double a) {
//     return a * a * a;
// }
// int main() {
//     double a;
//     cin >> a;
//     cout << cubic(a) << endl;
//     return 0;
// }
//problem 88
// #include <iostream>
// using namespace std;
// void secondsTo(int n) {
//     int hours = n / 3600;
//     int minutes = (n-(hours*3600))/60;
//     int seconds = n-(hours*3600)-(minutes*60);
//     cout << hours << " hours " << minutes << " minutes " << seconds << " seconds " << endl;
// }
// int main() {
//     int n;
//     cout << "Enter overall seconds: ";
//     cin >> n;
//     secondsTo(n);
//     return 0;
// }
//problem 89
// #include <iostream>
// using namespace std;
// int abs(int n) {
//     if (n < 0) return -n;
//     return n;
// }
// int main() {
//     int n;
//     cout << "Please enter a number: ";
//     cin >> n;
//     cout << "Absolute number of " << n << " is " << abs(n) << endl;
//     return 0;
// }
//problem 90
// #include <iostream>
// using namespace std;
// double minimum(double a, double b, double c) {
//     if (a < b && a < c) return a;
//     if (b < a && b < c) return b;
//     if (c < a and c < b) return c;
// }
// int main() {
//     double a, b, c;
//     cin >> a >> b >> c;
//     cout << minimum(a, b, c) << endl;
//     return 0;
// }
//problem 91
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }
//problem 92
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int sum = 0;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         sum += arr[i];
//     }
//     cout << sum;
//     return 0;
// }
//problem 93
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int max = arr[0];
//     for (int i = 1; i < n; i++) {
//         if (arr[i] > max) max = arr[i];
//     }
//     int min = arr[0];
//     for (int i = 1; i < n; i++) {
//         if (arr[i] < min) min = arr[i];
//     }
//     cout << max << " " << min << endl;
//     return 0;
// }
//problem 94
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int counter = 0;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         if (arr[i] % 2 == 0) counter++;
//     }
//     cout << counter;
//     return 0;
// }
//problem 95
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n / 2; i++) {
//         int temp = arr[i];
//         arr[i] = arr[n-1-i];
//         arr[n-1-i] = temp;
//     }
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 96
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cout << "Please enter a number of elements: ";
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int item;
//     cout << "Please enter an item: ";
//     cin >> item;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == item) cout << i;
//     }
//     return 0;
// }
//problem 97
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     double avg=0.0;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         avg+=arr[i];
//     }
//     cout << avg/n << endl;
//     return 0;
// }
//problem 98
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int n_counter = 0;
//     int p_counter = 0;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         if (arr[i] > 0) p_counter++;
//         if (arr[i] < 0) n_counter++;
//     }
//     cout << n_counter << " " << p_counter;
//     return 0;
// }
//problem 99
// #include <iostream>
// using namespace std;
// int main() {
//     string n;
//     cin >> n;
//     int length = n.length();
//     cout << "Length: " << length << endl;
//     return 0;
// }
//problem 100
// #include <iostream>
// using namespace std;
// int main() {
//     string n;
//     int counter = 0;
//     cin >> n;
//     for (int i = 0; i < n.length(); i++) {
//         if (n[i] == 'A' || n[i] == 'E' || n[i] == 'I' || n[i] == 'O' || n[i] == 'U' || n[i] == 'a' || n[i] == 'e' || n[i] == 'i' || n[i] == 'o' || n[i] == 'u') counter++;
//     }
//     cout << counter;
//     return 0;
// }
//problem 101
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     bool isPrime = false;
//     for (int i = 2; i < n ; i++) {
//         if (n % i == 0) {
//             isPrime = false; break;
//         }
//         if (n % i != 0) {
//             isPrime = true;
//         }
//     }
//     if (isPrime) cout << "YES, it is prime";
//     else cout << "NO, it is not prime";
//     return 0;
// }
//problem 102
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     int a = 0;
//     cin >> n;
//     bool isPalindrome = false;
//     for (int i = 1; i < n ; i*=10) {
//         a++;
//     }
//     for (int i = 1; i <= a; i++) {
//         int b = pow(10, a - 1);
//         int s_digit = n / b;
//         int e_digit = n % 10;
//         int exp = s_digit * pow(10, a-1);
//         n = (n-exp) / 10;
//         a=a-2;
//         if (s_digit == e_digit) isPalindrome = true;
//         if (s_digit != e_digit) {
//             isPalindrome = false;
//             break;
//         }
//     }
//     if (isPalindrome) cout << "Palindrome";
//     else cout << "Not a palindrome";
//     return 0;
// }
//problem 103
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         if (n % i == 0) cout << i << " ";
//     }
//     return 0;
// }
//problem 104
// #include <iostream>
// using namespace std;
// int main() {
//     int a, b;
//     cin >> a >> b;
//     int gcd = 1;
//     for (int i = 1; i <= min(a, b); i++) {
//         if (a % i == 0 && b % i == 0) {
//             gcd = i;
//         }
//     }
//     cout << "Its GCD is " << gcd << endl;
//     return 0;
// }
//problem 105
// #include <iostream>
// using namespace std;
// int main() {
//     int a, b;
//     cin >> a >> b;
//     int gcd = 1;
//     for (int i = 1; i <= min(a, b); i++) {
//         if (a % i == 0 && b % i == 0) gcd = i;
//     }
//     cout << (a * b) / gcd << endl;
//     return 0;
// }
//problem 106
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     int digits = 0;
//     int sum = 0;
//     cin >> n;
//     for (int i = 1; i <= n; i*=10) {
//         digits++;
//     }
//     int a = digits;
//     int b = n;
//     for (int i = 1; i <= a; i++) {
//         int exp1 = pow(10, digits - 1);
//         int exp2 = n / exp1;
//         sum = sum + pow(exp2, a);
//         digits--;
//         n = n % exp1;
//     }
//     if (sum == b) {
//         cout << "Yes, it is armstrong number";
//     }
//     else {
//         cout << "No, it is not armstrong number";
//     }
//     return 0;
// }
//problem 107
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int digits = 0;
//     for (int i = 1; i <= n; i*=10) {
//         digits++;
//     }
//     int s_digit = n / pow(10, digits - 1);
//     int e_digit = n % 10;
//     cout << s_digit + e_digit << endl;
//     return 0;
// }
//problem 108
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     int sum = 0;
//     cin >> n;
//     for (int i = 1; i < n; i++) {
//         if (n % i == 0) sum+=i;
//     }
//     if (sum == n) cout << n << " is a perfect number";
//     else cout << n << " is not a perfect number";
//     return 0;
// }
//problem 109
// #include <iostream>
// using namespace std;
// int facorial(int num) {
//     int result = 1;
//     for (int i = 2; i <= num; i++) {
//         result *= i;
//     }
//     return result;
// }
// int main() {
//     int n;
//     int sum = 0;
//     cin >> n;
//     int a = 0;
//     int b = n;
//     for (int i = 1; i <= n; i*=10) {
//         a++;
//     }
//     for (int i = 1; i <= a; i++) {
//         int digit = n % 10;
//         sum += facorial(digit);
//         n = n / 10;
//     }
//     if (sum == b) cout << "Yes, it is strong number";
//     else cout << "No, it is not strong number";
//     return 0;
// }
//problem 112
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         if (n % i == 0) cout << i << " ";
//     }
//     return 0;
// }
//problem 110
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int freq[10] = {0};
//     while (n > 0) {
//         int digit = n % 10;
//         freq[digit]++;
//         n /= 10;
//     }
//     for (int i = 0; i < 10; i++) {
//         cout << i << " : " << freq[i] << endl;
//     }
//     return 0;
// }
//problem 111
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int binary;
//     cin >> binary;
//     int decimal = 0;
//     int a = 0;
//     if (binary > 1) {
//         for (int i = 1; i < binary; i*=10) {
//             a++;
//         }
//     }
//     else if (binary == 1 || binary == 0) {
//         a = 1;
//     }
//     for (int i = 0; i < a; i++) {
//         int exp = (binary % 10) * pow(2, i);
//         decimal = decimal + exp;
//         binary = binary / 10;
//     }
//     cout << decimal;
//     return 0;
// }
//problem 113
// #include <iostream>
// using namespace std;
// int factorial(int n) {
//     int res = 1;
//     for (int i = 2; i <= n; i++) {
//         res *= i;
//     }
//     return res;
// }
// int main() {
//     int n, r;
//     cin >> n >> r;
//     int mahraj = factorial(r) * factorial(n - r);
//     int exp = factorial(n) / mahraj;
//     cout << exp;
//     return 0;
// }
//problem 112
// #include <iostream>
// using namespace std;
// int main() {
//     int decimal;
//     cin >> decimal;
//     int binary[8] = {0, 0, 0, 0, 0, 0, 0, 0};
//     for (int i = 0; i < 8; i++) {
//         binary[i] = decimal % 2;
//         decimal = decimal / 2;
//     }
//     for (int i = 0; i < 8; i++) {
//         cout << binary[7-i];
//     }
//     return 0;
// }
//problem 115
// #include <iostream>
// using namespace std;
// int power(int base, int exp) {
//     if (exp == 0) return 1;
//     if (exp > 0) return base*power(base, exp-1);
// }
// int main() {
//     int base, exp;
//     cin >> base >> exp;
//     cout << power(base, exp) << endl;
//     return 0;
// }
//problem 116
// #include <iostream>
// #include <cmath>
// using namespace std;
// double factorial(int number) {
//     int result = 1;
//     for (int i = 1; i <= number; i++) {
//         result *= i;
//     }
//     return result;
// }
// double logarifm(double a, double b) {
//     return log(a) / log(b);
// }
// double mod(double a, double b) {
//     return int(a) % int(b);
// }
// int main() {
//     double a, b;
//     const double PI = 3.141592653589;
//     const double E = 2.718281828;
//     int choice;
//     for (int i = 1; i <= 1000; i++) {
//         cout << " ===Menu===" << endl;
//         cout << " Your choices: " << endl;
//         cout << " 1.Add two numbers" << endl;
//         cout << " 2.Subtraction two numbers" << endl;
//         cout << " 3.Multiplication two numbers" << endl;
//         cout << " 4.Division two numbers" << endl;
//         cout << " 5.Factorial of a number" << endl;
//         cout << " 6.Logarifm of b on the basis of a" << endl;
//         cout << " 7.a power of b" << endl;
//         cout << " 8.Absolute value of the number" << endl;
//         cout << " 9.Mod of a / b division" << endl;
//         cout << " 10.If you want to exit" << endl;
//         cout << " 11.Multiply by pi" << endl;
//         cout << " 12.Multiply by e" << endl;
//         cin >> choice;
//         if (choice != 10) {
//             cout << "Enter two numbers: ";
//             cin >> a >> b;
//         }
//         switch (choice) {
//             case 1:
//                 cout << a << " + " << b << " = " << a+b << endl;
//                 break;
//             case 2:
//                 cout << a << " - " << b << " = " << a-b << endl;
//                 break;
//             case 3:
//                 cout << a << " * " << b << " = " << a*b << endl;
//                 break;
//             case 4:
//                 cout << a << " / " << b << " = " << a/b << endl;
//                 break;
//             case 5:
//                 cout << int(a) << "! = " << factorial(int(a)) << endl;
//                 cout << int(b) << "! = " << factorial(int(b)) << endl;
//                 break;
//             case 6:
//                 cout << "log base " << b << " of " << a << " = " << logarifm(a, b) << endl;
//                 break;
//             case 7:
//                 cout << b << " times " << a << " = " << pow(a, b) << endl;
//                 break;
//             case 8:
//                 cout << "Absolute value of " << a << " = " << abs(a) << endl;
//                 cout << "Absolute value of " << b << " = " << abs(b) << endl;
//                 break;
//             case 9:
//                 cout << "Remainer of " << a << " to " << b << " = " << mod(a, b) << endl;
//                 break;
//             case 10:
//                 break;
//             case 11:
//                 cout << a << " * " << E << " = " << a*E << endl;
//                 cout << b << " * " << E << " = " << b*E << endl;
//                 break;
//             case 12:
//                 cout << a << " * " << PI << " = " << a*PI << endl;
//                 cout << b << " * " << PI << " = " <<b*PI << endl;
//                 break;
//             default:
//                 cout << "Invalid input";
//         }
//         if (choice == 10) break;
//     }
//     return 0;
// }
//problem 117
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int e_sum = 0;
//     int o_sum = 0;
//     int a = 0;
//     for (int i = 1; i <= n; i*=10) {
//         a++;
//     }
//     for (int i = 0; i < a; i++) {
//         int digit = n % 10;
//         if (digit % 2 == 0) {
//             e_sum += digit;
//         }
//         if (digit % 2 == 1) {
//             o_sum += digit;
//         }
//         n /= 10;
//     }
//     cout << "Sum of odd digits: " << o_sum << endl;
//     cout << "Sum of even digits: " << e_sum << endl;
//     return 0;
// }
//problem 118
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int s = 1;
//     for (int i = n-1; i > 0; i--) {
//         if (n % i == 0 and i > 1) s = i;
//     }
//     cout << s;
//     return 0;
// }
//problem 119
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int a = 0;
//     for (int i = 1; i <= n; i*=10) {
//         a++;
//     }
//     int exp =pow(10,a);
//     int square = n * n;
//     if (square % exp == n) cout << "It is a automorphic!";
//     else cout << "It is not a automorphic!";
//     return 0;
// }
//problem 120
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1900; i <=2100; i++) {
//         if ((i % 4 == 0 and i % 100 != 0) || (i % 400 == 0) ) cout << i << " ";
//     }
//     return 0;
// }
//problem 121
// #include <cmath>
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int sum = 0;
//     int a = 0;
//     for (int i = 1; i < n; i*=10) {
//         a++;
//     }
//     for (int i = 0; i < a; i++) {
//         int digit = n % 10;
//         sum += pow(digit, 2);
//         n /= 10;
//     }
//     cout << sum;
//     return 0;
// }
//problem 122
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int a = 0;
//     for (int i = 1; i <= n; i*=10) {
//         a++;
//     }
//     int sum = 0;
//     for (int i = 0; i < a; i++) {
//         int digit = n % 10;
//         sum += digit;
//         n /= 10;
//     }
//     if (sum % 2 == 0) cout << "Sum of digits is even";
//     else cout << "Sum of digits is odd";
//     return 0;
// }
//problem 123
// #include <iostream>
// using namespace std;
// int rec_fibonacci(int n) {
//     if ( n == 0 ) return 0;
//     if ( n == 1 ) return 1;
//     return rec_fibonacci(n - 1) + rec_fibonacci(n - 2);
// }
// int main( ) {
//     int n;
//     cin >> n;
//     cout << rec_fibonacci(n);
//     return 0;
// }
//problem 124
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i = 1; i <= 5; i++) {
//         for (int j = 1; j <= 10; j++) {
//             cout << i << " * " << j << " = " << i*j << endl;
//         }
//         cout << endl;
//     }
//     return 0;
// }
//problem 125
// #include <iostream>
// using namespace std;
// int main() {
//     string sms;
//     cin >> sms;
//     int count = 0;
//     for (int i = 0; i < sms.length(); i++) {
//         if (sms[i] >= 'A' && sms[i] <= 'Z' ) count++;
//     }
//     cout << count << endl;
//     return 0;
// }
//problem 126
// #include <iostream>
// using namespace std;
// int main() {
//     string a;
//     cin >> a;
//     int count = 0;
//     for (int i = 0; i < a.length(); i++) {
//         if (a[i] >= 'a' && a[i] <= 'z') count++;
//     }
//     cout << count << endl;
//     return 0;
// }
//problem 127
// #include <iostream>
// using namespace std;
// int main() {
//     string a;
//     cin >> a;
//     int count = 0;
//     for (int i = 0; i < a.length(); i++) {
//         if (a[i] <= 64 or (a[i] >= 91 and a[i] <= 96) or a[i] >= 123) count++;
//     }
//     cout << count;
//     return 0;
// }
//problem 128
// #include <iostream>
// using namespace std;
// int main() {
//     string a;
//     cin >> a;
//     for (int i = 0; i < a.length() / 2; i++) {
//         swap(a[i], a[a.length() - 1 - i]);
//     }
//     for (int i = 0; i < a.length(); i++) {
//         cout << a[i];
//     }
//     cout << endl;
//     return 0;
// }
//problem 129
// #include <iostream>
// using namespace std;
// int main() {
//     string n;
//     cin >> n;
//     bool isPalindrome = false;
//     for (int i = 0; i < n.length(); i++) {
//         if (n[i] == n[n.length() - 1 - i]) isPalindrome = true;
//         else {
//             isPalindrome = false;
//             break;
//         }
//     }
//     if (isPalindrome) cout << "Palindrome";
//     else cout << "Not Palindrome";
//     return 0;
// }
//problem 130
// #include <iostream>
// using namespace std;
// int main() {
//     string n;
//     cin >> n;
//     char target;
//     cin >> target;
//     int count = 0;
//     for (int i = 0; i < n.length(); i++) {
//         if (n[i] == target) count++;
//     }
//     cout << count << endl;
//     return 0;
// }
//problem 136
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int original[n];
//     for (int i = 0; i < n; i++) {
//         cin >> original[i];
//     }
//     int copy[n];
//     for (int i = 0; i < n; i++) {
//         copy[i] = original[i];
//     }
//     cout << "Original array: ";
//     for (int i = 0; i < n; i++) {
//         cout << original[i] << " ";
//     }
//     cout << "Copied array: ";
//     for (int i = 0; i < n; i++) {
//         cout << copy[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 137
// #include <iostream>
// using namespace std;
// int main() {
//     int n1, n2;
//     cin >> n1 >> n2;
//     int arr1[n1];
//     for (int i = 0; i < n1; i++) {
//         cin >> arr1[i];
//     }
//     int arr2[n2];
//     for (int i = 0; i < n2; i++) {
//         cin >> arr2[i];
//     }
//     int arr3[n1 + n2];
//     for (int i = 0; i < n1 + n2; i++) {
//         if (i < n1) arr3[i] = arr1[i];
//         else if (i < n2 + n1 and i >= n1) arr3[i] = arr2[i - n1];
//     }
//     for (int i = 0; i < n1 + n2; i++) {
//         cout << arr3[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 138
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int count[10000] = {0};
//     for (int i = 0; i < n ; i++) {
//         count[arr[i]]++;
//     }
//     for (int i = 0; i < 10000; i++) {
//         if (count[i] > 0) {
//             cout << i << " : " << count[i] << endl;
//         }
//     }
//     return 0;
// }
//problem 139
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     cin >> n;
//     int arr[n];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     int target_index;
//     cin >> target_index;
//     int deleted[n];
//     for (int i = 0; i < n; i++) {
//         if (i < target_index) deleted[i] = arr[i];
//         else if (i == target_index) deleted[i] = 0;
//         else if (target_index < arr[i]) deleted[i] = arr[i];
//     }
//     for (int i = 0; i < n; i++) {
//         if (deleted[i] != 0) cout << deleted[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 140
// #include <iostream>
// using namespace std;
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     int insert;
//     cin >> insert;
//     int index;
//     cin >> index;
//     int inserted[size+1];
//     for (int i = 0; i < size + 1; i++) {
//         if (i < index) inserted[i] = arr[i];
//         else if (i == index) inserted[i] = insert;
//         else if (i > index) inserted[i] = arr[i - 1];
//     }
//     for (int i = 0; i < size + 1; i++) {
//         cout << inserted[i] << " ";
//     }
//     cout << endl;
//     return 0;
// }
//problem 141
// #include <iostream>
// using namespace std;
// void reversed(int arr[], int size) {
//     for (int i = 0; i < size / 2; i++) {
//         swap(arr[i], arr[size - 1 - i]);
//     }
//     for (int i = 0; i < size; i++) {
//         cout << arr[i] << " ";
//     }
// }
// int main() {
//     int size;
//     cin >> size;
//     int arr[size];
//     for (int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     reversed(arr, size);
//     return 0;
// }