#include <iostream>
#include <cmath>
using namespace std;
/*
//problem 1
void problem1(int n) {
cout << n << endl;
if (n == 0) return;
problem1(n - 1);
}
int main() {
problem1(10);
return 0;
}

//problem 2
void problem2(int n=1) {
cout<< n++ <<endl;
if(n == 51) return;
    problem2(n);
}
int main() {
    problem2();
}

//problem 3
void problem3(int n, int sum=0) {
if (n == 0) {
    cout << sum;
    return;
}
problem3(n-1, sum+n);
}
int main() {
    int n;
    cin >> n;
    problem3(n);
    return 0;
}

//problem 4
void number(int n, int sum =1) {
if(n == 0) {
cout << sum; return;
}
    number(n-1, sum*n);
    }
int main() {
    int n;
    cin >> n;
    number(n);
    return 0;
}

//problem 5
int Problem5(int n,int d) {
    return (d==1) ? n : n*Problem5(n, d-1);
}
int main() {
    int n, d;
    cin >> n >> d;
    cout << Problem5(n, d);
}

//problem 6
float Problem6(float a) {
    if (a==0) return a;
    return float((1/(a*a))+Problem6(a-1));
}
int main() {
    int n;
    cin>>n;
    cout<<Problem6(n);
}

//problem 7
float Problem7(int b) {
    if (b == 1) return 1./3;
    return float(1./(b*(b+2)) + Problem7(b-1));
}
int main() {
    int n;
    cin >> n;
    cout << Problem7(n);
}

//problem 8
int sumOfDigits(int number) {
    number = abs(number);
    if (number == 0) return 0;
    return (number % 10) + sumOfDigits(number / 10);
}
int main() {
    int number;
    cin >> number;
    cout << sumOfDigits(number) << endl;
}
*/
//problem 9
int Problem9(int a, int b) {
    if (a==0 || b==0) return 0;
    if ((a > 0 && b > 0) || (a < 0 && b < 0)) return Problem9(abs(a), abs(b));
    return -Problem9(abs(a), abs(b));
}
int main() {
    int num1, num2;
    cin >> num1 >> num2;
    cout << Problem9(num1, num2) << endl;
    return 0;
}
