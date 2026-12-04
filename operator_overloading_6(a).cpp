#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) {
        value = v;
    }

    friend Number operator+(Number obj, int num);
    friend Number operator-(int num, Number obj);

    void display() {
        cout << value << endl;
    }
};

Number operator+(Number obj, int num) {
    return Number(obj.value + num);
}

Number operator-(int num, Number obj) {
    return Number(num - obj.value);
}

int main() {
    Number obj1, obj2(50);

    obj1 = obj2 + 100;
    obj1.display();

    obj1 = 200 - obj2;
    obj1.display();

    return 0;
}
