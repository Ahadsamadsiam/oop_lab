#include <iostream>
using namespace std;

class Distance {
private:
    int feet;
    int inches;

public:
    Distance(int f, int i) {
        feet = f;
        inches = i;
    }

    friend bool operator<(Distance d1, Distance d2);
};

bool operator<(Distance d1, Distance d2) {
    return (d1.feet * 12 + d1.inches) < (d2.feet * 12 + d2.inches);
}

int main() {
    Distance d1(5, 8);
    Distance d2(6, 2);

    if (d1 < d2) {
        cout << "Distance 1 is shorter." << endl;
    } else {
        cout << "Distance 2 is shorter." << endl;
    }

    return 0;
}
