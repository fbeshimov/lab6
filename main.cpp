#include <iostream>
using namespace std;
//Problem1
// int main() {
//     double a, b;
//     cout << "Enter two numbers: " << endl;
//     cin >> a >> b;
//     cout << "Product = " << a * b << endl;
//     return 0;
// }
//Problem2
// int main() {
//     double v1, v2, t;
//     cout << "Enter v1, v2 and t: ";
//     cin >> v1 >> v2 >> t;
//     cout << "a = " << v1 / t - v2 / t << endl;
//     return 0;
// }
//Problem3
// int main() {
//     double r;
//     const double pi = 3.141592653589793;
//     cout << "Enter the radius of the circle: ";
//     cin >> r;
//     cout << "Circumference is: " << pi * 2 * r << endl;
//     cout << "Area of the circle is: " << pi * r * r << endl;
//     return 0;
// }
//Problem4
// int main() {
//     double a,b;
//     cout << "Enter two sides of a rectangle(a and b): " << endl;
//     cin >> a >> b;
//     cout << "The circumference of rectangle is: " << 2*(a+b) << endl;
//     cout << "The area of rectangle is: " << a*b << endl;
// }
//Problem5
// int main() {
//     double a, b;
//     cout << "Enter two numbers a and b: " << endl;
//     cin >> a >> b;
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     cout << a << endl;
//     cout << b << endl;
//     return 0;
// }
//Problem6
// int main() {
//     int n;
//     int factorial = 1;
//     cout << "Enter a positive integer: ";
//     cin >> n;
//     for (int i = 1; i <= n; i++) {
//         factorial *= n;
//     }
//     cout << "Factorial of " << n << " = " << factorial << endl;
//     return 0;
// }
//Problem7
// int main() {
// int num1, num2;
// cout << "Enter 2 numbers to find gcd: " << endl;
//     cin >> num1 >> num2;
//
//     cout << "GCD of " <<num1 << " and " << num2 << " => " << (num1, num2) << endl;
//
//     return 0;
//
// }
//Problem8
// int main() {
//     double a, b, c;
//
//     cout << "Enter three numbers: ";
//     cin >> a >> b >> c;
//
//     cout << "Maximum = " << max(a, b,c) << endl;
//     cout << "Minimum = " << min(a, b, c) << endl;
//
//     return 0;
// }
//Problem9
// int main() {
//     double num1, num2;
//     char operation;
//
//     cout << "Enter an expression: ";
//     cin >> num1 >> operation >> num2;
//
//
//     switch (operation) {
//         case '+':
//             cout << num1 + num2;
//             break;
//         case '-':
//             cout << num1 - num2;
//             break;
//         case '*':
//             cout << num1 * num2;
//             break;
//         case '/':
//             cout << num1 / num2;
//             break;
//         default:
//             cout << "Invalid operator!" << endl;
//             return 0;
//     }
// }
//Problem10
// int getTriangularNumber(int m) {
//     return m * (m + 1) / 2;
// }
// int main() {
//     cout << "The first 5 triangular numbers are:\n";
//
//     for (int i = 1; i <= 5; i++) {
//         cout << "T(" << i << ") = " << getTriangularNumber(i) << endl;
//     }
//
//     return 0;
// }
//Problem11
// void displayEven(int number)
// {
//     cout << "Even digits: ";
//
//     if (number < 0)
//         number = -number;
//
//     bool found = false;
//
//     while (number > 0)
//     {
//         int digit = number % 10;
//         if (digit % 2 == 0)
//         {
//             cout << digit << " ";
//             found = true;
//         }
//         number = number / 10;
//     }
//
//     if (!found)
//         cout << "None";
//
//     return 0;
// }
//Problem12
// int main() {
// int num;
//
// cout << "Enter a number: ";
// cin >> num;
//
// if (num == cubeOfDigits(num))
//     cout << num << " is an Armstrong number." << endl;
// else
//     cout << num << " is not an Armstrong number." << endl;
//
// return 0;
// }
//Problem13
// int main() {
//     int daysInFebruary(int year)
//     {
//         if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
//             return 29;
//         else
//             return 28;
//     }
// }
//Problem14
// int main()
// {
//     double investmentAmount, monthlyInterestRate;
//     int numberOfYears;
//
//     cout << "Enter investment amount: ";
//     cin >> investmentAmount;
//
//     cout << "Enter monthly interest rate (as decimal): ";
//     cin >> monthlyInterestRate;
//
//     cout << "Enter number of years: ";
//     cin >> numberOfYears;
//
//     cout << "Accumulated value is "
//          << (investmentAmount, monthlyInterestRate, numberOfYears)
//          << endl;
//
//     return 0;
// }
//Problem15
// int main() {
//
//         char startChar, endChar;
//         int perLine;
//
//         cout << "Enter start character: ";
//         cin >> startChar;
//
//         cout << "Enter end character: ";
//         cin >> endChar;
//
//         cout << "Enter number per line: ";
//         cin >> perLine;
//
//         printASCII(startChar, endChar, perLine);
//
//         return 0;
//     }
