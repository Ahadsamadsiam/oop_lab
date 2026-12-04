#include <iostream>
using namespace std;

class BookCollection
{
private:
    int bookIDs[10];

public:
    BookCollection()
    {
        for (int i = 0; i < 10; i++)
        {
            bookIDs[i] = 0;
        }
    }

    int& operator[](int index)
    {
        if (index < 0 || index >= 10)
        {
            cout << "Invalid index!" << endl;
            return bookIDs[0];
        }
        return bookIDs[index];
    }
};

int main()
{
    BookCollection b;

    b[0] = 101;
    b[4] = 205;
    b[9] = 309;

    for (int i = 0; i < 10; i++)
    {
        cout << b[i] << " ";
    }
    cout << endl;

    cout << b[15] << endl;

    return 0;
}
