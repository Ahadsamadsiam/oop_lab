#include <iostream>
using namespace std;

class Complex {
private:
    double real;
    double imaginary;

public:
    Complex(double r = 0, double i = 0) {
        real = r;
        imaginary = i;
    }

    Complex operator+(Complex other) {
        return Complex(real + other.real, imaginary + other.imaginary);
    }

    bool operator==(Complex other) {
        return (real == other.real && imaginary == other.imaginary);
    }

    void display() {
        cout << real << " + " << imaginary << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4);
    Complex c2(3, 4);

    Complex sum = c1 + c2;
    cout << "Sum: ";
    sum.display();

    if (c1 == c2) {
        cout << "Both complex numbers are equal." << endl;
    } else {
        cout << "Complex numbers are not equal." << endl;
    }

    return 0;
}
