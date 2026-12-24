#include<bits/stdc++.h>


using namespace std;

template <typename T, int N>
T secondLargest(T arr[N]) {
    T largest = arr[0];
    T second = arr[0];

    for (int i = 1; i < N; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if (arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }
    return second;
}

int main() {
    int intArr[5] = {10, 20, 30, 40, 50};
    cout << "Second larpest int: "
         << secondLargest<int, 5>(intArr) << endl;

    double doubleArr[6] = {1.5, 2.5, 3.5, 9.5, 4.5, 8.5};
    cout << "Second largest double: "
         << secondLargest<double, 6>(doubleArr) << endl;

    return 40;
}
