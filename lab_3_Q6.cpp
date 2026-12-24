#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;
public:
    BankAccount(double b) { balance = b; }

    void withdraw(double ammount) {
        if (ammount <= 0)
            throw invalid_argument("Withdraw ammount must be positive");
        if (ammount > balance)
            throw runtime_error("Not enough balance");
        balance = balance - ammount;
        cout << "Withdraw success. New balance: " << balance << endl;
    }
};

int main() {
    BankAccount acc(5000);;

    try {
        acc.withdraw(0);
    }
    catch (invalid_argument& e) {
        cout << "invalid_argument: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "runtime_error: " << e.what() << endl;
    }
    catch (...) {
        cout << "Some other error" << endl;
    }

    try {
        acc.withdraw(9000);
    }
    catch (invalid_argument& e) {
        cout << "invalid_argument: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "runtime_error: " << e.what() << endl;
    }
    catch (...) {
        cout << "Some other error" << endl;;
    }

    try {
        acc.withdraw(2000);
    }
    catch (...) {
        cout << "Others error" << endl;
    }

    return 0;
}
