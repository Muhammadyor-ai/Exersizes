//problem from chatgpt
// #include <iostream>
// using namespace std;
// int main() {
//     for (int i=1; i<=10; i++) {
//         cout << "1*" << i << "=" << i*1 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "2*" << i << "=" << i*2 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "3*" << i << "=" << i*3 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "4*" << i << "=" << i*4 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "5*" << i << "=" << i*5 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "6*" << i << "=" << i*6 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "7*" << i << "=" << i*7 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "8*" << i << "=" << i*8 << endl;
//     }
//     cout << endl;
//     for (int i=1; i<=10; i++) {
//         cout << "9*" << i << "=" << i*9 << endl;
//     }
//     cout << endl;
//     return 0;
// }
//problem from chatgpt
// #include <iostream>
// using namespace std;
// int main() {
//     int n, i=1;
//     cout << "Enter the number: ";
//     cin >> n;
//     if (n<0) {
//         cout << "You entered a negative number ^**^";
//     }
//     else {
//         do {
//             cout << i << " ";
//             i++;
//         } while (i!=(n+1));
//     }
//     return 0;
// }
//problem from the chatgpt
// #include <iostream>
// using namespace std;
// int main() {
//     int n, sum=0;
//     cout << "Enter Number (negative to stop): ";
//     do {
//         cin >> n;
//         if (n >= 0) {
//             sum += n;
//         }
//     } while (n >= 0);
//     cout << "Sum=" << sum << endl;
//     return 0;
// }
//problem from the chatgpt
// #include <iostream>
// using namespace std;
// int main() {
//     int n;
//     do {
//         cout << "Please enter a positive number: ";
//         cin>> n;
//     } while (n<=0);
//     cout << "Yeah, it is a positive";
//     return 0;
// }
//problem from the chatgpt
// #include <iostream>
// using namespace std;
// int main() {
//     int choice;
//     do {
//         cout << "===MENU===" << endl;
//         cout << "Press 1 to continue" << endl;
//         cout << "Press 2 to greet"<< endl;
//         cout << "Press 3 to add two numbers"<<endl;
//         cout << "Press 4 to exit"<<endl;
//         cout << "Enter your choice : ";
//         cin >> choice;
//         if (choice == 2) {
//             cout << "Hello User!"<<endl;
//         }
//         else if (choice == 3) {
//             cout << "Enter your numbers: ";
//             float a,b;
//             cin>>a>>b;
//             cout<<a<<"+"<<b<<"="<<a+b <<endl;
//         }
//         else if (choice == 4) {
//             cout<<"Exit" << endl;
//         }
//         else if (choice != 1 and choice != 2 and choice != 3 and choice != 4) {
//             cout<<"Wrong choice"<<endl;
//         }
//     } while (choice != 4);
//     return 0;
// }
//problem from chatgpt
// #include <iostream>
// #include <cmath>
// using namespace std;
// int main() {
//     int n, i=1;
//     cout << "Enter your number: ";
//     cin >> n;
//     do {
//         int j=pow(10,i), k=pow(10, i-1);
//         cout << (n%j-n%k)/k;
//         i++;
//     } while (pow(10, i-1)<n);
//     return 0;
// }
//problem from the chatgpt
// #include <iostream>
// #include <ctime>
// using namespace std;
//
// int main() {
//     srand((unsigned)time(0));
//     int target = rand() % 10 + 1;
//     int guess;
//     int attempts = 0;
//     const int MAX = 3;
//
//     cout << "Guess the number (1-10). You have " << MAX << " attempts.\n";
//     do {
//         cout << "Your guess: ";
//         cin >> guess;
//         attempts++;
//         if (guess == target) {
//             cout << "Correct! You got it in " << attempts << " attempt(s).\n";
//             break;
//         } else {
//             cout << (guess < target ? "Too low\n" : "Too high\n");
//         }
//     } while (attempts < MAX);
//
//     if (guess != target) {
//         cout << "Sorry you are out of attempts. The number was " << target << ".\n";
//     }
//     return 0;
// }
//problems from chatgpt
// #include <iostream>
// using namespace std;
// int main () {
//     int r=1, n;
//     cout << "Enter Number of *: ";
//     cin >> n;
//     do {
//         int a=1;
//         do {
//             cout << "*";
//             a++;
//         } while (a<=r);
//         cout << endl;
//         r++;
//     } while (r<=n);
//     return 0;
// }