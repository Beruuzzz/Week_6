 #include <iostream>
#include <cmath>
 using namespace std;

//Problem 1
// double product(double a, double b) {
//  return a * b;
// }
//
// int main() {
//  double a, b;
//  cout << "Please, enter two numbers: ";
//  cin >> a >> b;
//
//  double result = product(a, b);
//  cout <<"The product of two numbers is " << result << endl;
//  return 0;
// }

// Problem 2
// double acceleration(double v1, double v2, double t) {
//  return (v2-v1)/t;
// }
//
// int main() {
//  double v1, v2, t;
//  cout << "Enter initial velocity(v1): ";
//  cin >> v1;
//  cout << "Enter final velocity(v2): ";
//  cin >> v2;
//  cout << "Enter time(t): ";
//  cin >> t;
//
//  double a = acceleration(v1, v2, t);
//  cout <<"Acceleration is " << a << endl;
//  return 0;
// }

// Problem 3
// void fun(double r) {
//  const double PI = 3.14;
//  double circumference = 2 * PI * r;
//  double area = PI * pow(r, 2);
//  cout << "Circumference: " << circumference << endl;
//  cout << "Area: " << area << endl;
// }
//
// int main() {
//  double radius;
//  cout << "Enter the radius of the circle: ";
//  cin >> radius;
//  fun(radius);
//  return 0;
// }

// Problem 4
// void fun(double radius) {
//     double circumference = 2 * M_PI * radius;
//     double area = M_PI * radius * radius;
//
//     cout << "For Circle:" << endl;
//     cout << "Circumference = " << circumference << endl;
//     cout << "Area = " << area << endl;
// }
//
// void fun(double a, double b) {
//     double perimeter = 2 * (a + b);
//     double area = a * b;
//
//     cout << "\nFor Rectangle:" << endl;
//     cout << "Perimeter = " << perimeter << endl;
//     cout << "Area = " << area << endl;
// }
//
// int main() {
//     double r, length, width;
//
//     cout << "Enter radius of circle: ";
//     cin >> r;
//     fun(r);
//
//     cout << "\nEnter length and width of rectangle: ";
//     cin >> length >> width;
//     fun(length, width);
//     return 0;
// }


//Problem 5
// void swap(int a, int b) {
//     a = a + b;
//     b = a - b;
//     a = a - b;
// }
//
// int main() {
//     int x, y;
//
//     cout << "Please,enter two integers: ";
//     cin >> x >> y;
//
//     cout << "Before: x = " << x << ", y = " << y << endl;
//
//     swap(x, y);
//
//     cout << "After: x = " << x << ", y = " << y << endl;
//
//     return 0;
// }

//Problem 6
// int Factorial(int n = 1) {
//     int factorial = 1;
//     for (int i = 1; i <= n; i++) {
//         factorial *= i;
//     }
//     return factorial;
// }
//
// int main() {
//     int num;
//     cout << "Enter a number: ";
//     cin >> num;
//     cout << "Factorial of " << num << " = " << Factorial(num) << endl;
//     return 0;
// }

//Problem 7
// int gcd(int num1, int num2) {
//  while (num2 != 0) {
//   int temp = num2;
//   num2 = num1 % num2;
//   num1 = temp;
//  }
//  return num1;
// }
//
// int main() {
//  int num1, num2;
//  cout<<"Enter two numbers: ";
//  cin>>num1>>num2;
//
//  cout<<"GCD of "<<num1<<" and "<<num2<<" is "<<gcd(num1,num2)<<endl;
//  return 0;
// }

//Problem 8
// int Maximum(int a, int b, int c) {
//     int max = a;
//     if (b > max) max = b;
//     if (c > max) max = c;
//     return max;
// }
//
// int Minimum(int a, int b, int c) {
//     int min = a;
//     if (b < min) min = b;
//     if (c < min) min = c;
//     return min;
// }
// int main() {
//     int num1, num2, num3;
//
//     cout << "Enter three numbers: ";
//     cin >> num1 >> num2 >> num3;
//
//     cout << "Maximum number = " << Maximum(num1, num2, num3) << endl;
//     cout << "Minimum number = " << Minimum(num1, num2, num3) << endl;
//
//     return 0;
// }

//Problem 9
// double sum(double a, double b);
// double subtract(double a, double b);
// double product(double a, double b);
// double division(double a, double b);
//
// int main() {
//  double a, b;
//  cout << "Please enter two number for calculation: ";
//  cin >> a >> b;
//  sum(a, b);
//  subtract(a, b);
//  product(a, b);
//  division(a, b);
//
//  cout<<"Sum: "<<sum(a, b)<<endl;
//  cout<<"Subtract: "<<subtract(a, b)<<endl;
//  cout<<"Product: "<<product(a, b)<<endl;
//  cout<<"Division: "<<division(a, b)<<endl;
//  return 0;
// }
// double sum(double a, double b) {
//  return a + b;
// }
// double subtract(double a, double b) {
//  return a - b;
// }
// double product(double a, double b) {
//  return a * b;
// }
// double division(double a, double b) {
//  return a / b;
// }

//Problem 10
// int getTriangularNumber(int n) {
//  return n * (n + 1) / 2;
// }
// int main() {
//  cout<<"The first 75 triangular numbers:\n";
//  for (int i = 1; i <= 75; i++) {
//   cout<<getTriangularNumber(i)<<" ";
//   if (i%5==0)
//    cout<<endl;
//  }
//  return 0;
// }

// Problem 11
// void displayEven(int number) {
//     bool found = false;
//     cout << "Even digits: ";
//
//     while (number > 0) {
//         int digit = number % 10;
//         if (digit % 2 == 0) {
//             cout << digit << " ";
//             found = true;
//         }
//         number /= 10;
//     }
//
//     if (!found)
//         cout << "None";
//     cout << endl;
// }
//
// int main() {
//     int num;
//     cout << "Enter an integer: ";
//     cin >> num;
//     displayEven(num);
//     return 0;
// }

//Problem 12
// int cubeofDigits(int number) {
//  int sum = 0, digit;
//  while (number>0) {
//   digit = number%10;
//   sum += digit*digit*digit;
//   number/=10;
//  }
//  return sum;
// }
//
// void isArmstrong(int sum, int number) {
//  if (sum==number)
//   cout<<number<<" is an Armstrong number."<<endl;
//   else
//    cout<<number<<" is not an Armstrong number."<<endl;
//  }
//
// int main() {
//  int num;
//  cout << "Enter an integer to check whether it is Armstrong: ";
//  cin >> num;
//  int sum = cubeofDigits(num);
//  isArmstrong(sum, num);
//
//  return 0;
// }

//Problem13
// int numberofDaysInFebruary(int year) {
//  if (year%4==0 && year%100!=0||year%400==0)
//   return 29;
//  else
//   return 28;
// }
//
// int main() {
//  for (int year = 1985; year <= 1993; year++) {
//   cout<<"Year "<<year<<" has "<<numberofDaysInFebruary(year)<<" days in February"<<endl;
//  }
//  return 0;
// }

//Problem14
// double futureInvestValue(double investmentAmount, double monthlyInterestRate, int years) {
//  return investmentAmount * pow ((1 + monthlyInterestRate), (years*12));
// }
//
// int main() {
//  double investmentAmount;
//  double monthlyInterestRate;
//
//  cout<<"Please enter your investment amount: ";
//  cin>>investmentAmount;
//  cout<<"Please enter your monthly interest rate: ";
//  cin>>monthlyInterestRate;
//  for (int years = 1; years <= 30; years++) {
//   double futureValue = futureInvestValue(investmentAmount, monthlyInterestRate, years);
//   cout<<years<<"\t"<<futureValue<<endl;
//  }
//  return 0;
// }

//Problem 15
// void printASCII(char ch1, char ch2, int numberPerLine) {
//  int count = 0;
//
//  for (char ch=ch1; ch<=ch2; ch++) {
//   cout << ch << " = "<<int(ch)<<"\t";
//   count++;
//
//   if (count%numberPerLine == 0)
//    cout << endl;
//  }
//  cout << endl;
// }
//
// int main() {
//  cout<<"Character to ASCII values from 'a' to 'm':\n";
//  printASCII('a','m',6);
//  return 0;
// }