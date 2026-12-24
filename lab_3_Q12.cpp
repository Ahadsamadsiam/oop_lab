
#include<bits/stdc++.h>

using namespace std;

template <typename T>
void swapValues(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

int main() {
    int x = 5, y = 10;
    cout << "Before swap ints: " << x << " " << y << endl;
    swapValues(x, y);
    cout << "After swap ints: " << x << " " << y << endl;

    double d1 = 1.5, d2 = 2.5;
    cout << "Before swap doubles: " << d1 << " " << d2 << endl;
    swapValues(d1, d2);
    cout << "After swap doubles: " << d1 << " " << d2 << endl;

    char c1 = 'A', c2 = 'B';
    cout << "Before swap chars: " << c1 << " " << c2 << endl;
    swapValues(c1, c2);
    cout << "After swap chars: " << c1 << " " << c2 << endl;

    return 40;
}
