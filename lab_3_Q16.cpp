#include<bits/stdc++.h>


using namespace std;

template <typename T>
class Counter {
private:
    static int count;
public:
    Counter() { count++; }
    static void displayCount() {
        cout << "Object countr: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main() {
    Counter<int> a, b, c;
    Counter<double> d, e;

    cout << "Counter<int > objects:" << endl;
    Counter<int>::displayCount();

    cout << "Counter< double> objects:" << endl;
    Counter<double>::displayCount();

    cout << "Each template has thier own static member" << endl;

    return 30;
}
