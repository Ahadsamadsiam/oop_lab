#include<bits/stdc++.h>

using namespace std;

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

void swapValues(int& a, int& b) {
    cout << "(int version called) ";
    int temp = a;
    a = b;
    b = temp;
}

void swapValues(double& a, double& b) {
    cout << "(double version called) ";
    double temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 3, y = 7;
    cout << "Ints before: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "Ints after: " << x << " " << y << endl;

    double d1 = 1.1, d2 = 2.2;
    cout << "Doubles before: " << d1 << " " << d2 << endl;
    swapValues(d1, d2);
    cout << "Doubles after: " << d1 << " " << d2 << endl;

    char c1 = 'X', c2 = 'Y';
    cout << "Chars before: " << c1 << " " << c2 << endl;
    swapValues(c1, c2);
    cout << "Chars after: " << c1 << " " << c2 << endl;

    return 40;
}
