#include <bits/stdc++.h>
using namespace std;

// Generic template for other types (e.g., char)
template <typename T>
void swapValues(T& a, T& b) {
    cout << "[Generic Template called]" << endl;
    T temp = a;
    a = b;
    b = temp;
}

// Overloaded version for int
void swapValues(int& a, int& b) {
    cout << "[Overloaded int function called]" << endl;
    int temp = a;
    a = b;
    b = temp;
}

// Overloaded version for double
void swapValues(double& a, double& b) {
    cout << "[Overloaded double function called]" << endl;
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int a = 5, b = 15;
    cout << "Before int swap: a = " << a << ", b = " << b << endl;
    swapValues(a, b);
    cout << "After int swap:  a = " << a << ", b = " << b << endl << endl;

    double x = 2.5, y = 7.5;
    cout << "Before double swap: x = " << x << ", y = " << y << endl;
    swapValues(x, y);
    cout << "After double swap:  x = " << x << ", y = " << y << endl << endl;

    char c1 = 'M', c2 = 'N';
    cout << "Before char swap: c1 = " << c1 << ", c2 = " << c2 << endl;
    swapValues(c1, c2);
    cout << "After char swap:  c1 = " << c1 << ", c2 = " << c2 << endl;

    return 0;
}
