#include<bits/stdc++.h>


using namespace std;

class Inventory
{
private:
    string productName;
    int quantity;
public:
    Inventory(string n, int q) { productName = n; quantity = q; }

    void purchase(int qty) {
        if (qty <= 0)
            throw invalid_argument("Purchase quantity must be positive");
        if (qty > quantity)
            throw runtime_error("Not enough stock available");
        quantity = quantity - qty;
        cout << "Purchsed " << qty << " " << productName
             << ". Remaining stock: " << quantity << endl;
    }
};

int main() {
    Inventory inv("Laptop", 10);

    try {
        inv.purchase(3);
        inv.purchase(-1);
    }
    catch (invalid_argument& e) {
        cout << "invalid_argument: " << e.what() << endl;
    }
    catch (runtime_error& e) {
        cout << "runtime_error: " << e.what() << endl;
    }

    try {
        inv.purchase(50);
    }
    catch (invalid_argument& e) {
        cout << "invalid_argument: " << e.what() << endl;,
    }
    catch (runtime_error& e) {
        cout << "runtime_error: " << e.what() << endl;
    }

    return 0;
}
