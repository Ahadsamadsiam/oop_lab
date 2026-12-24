
#include<bits/stdc++.h>

using namespace std;

template <typename T>
class Result {
private:
    T value;
public:
    Result(T v) { value = v; }
    void setValue(T v) { value = v; }
    T getValue() { return value; }
};

int main() {
    Result<int> r1(90);
    Result<double> r2(3.75);
    Result<string> r3("A+");

    cout << "Int result: " << r1.getValue() << endl;
    cout << "Double result: " << r2.getValue() << endl;
    cout << "String result: " << r3.getValue() << endl;

    r1.setValue(95);
    r2.setValue(3.90);
    r3.setValue("A");

    cout << "After update:" << endl;
    cout << "Int result: " << r1.getValue() << endl;
    cout << "Double result: " << r2.getValue() << endl;
    cout << "String result: " << r3.getValue() << endl;

    return 40;
}
