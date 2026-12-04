#include <iostream>
using namespace std;

class Temperature
{
private:
    double value;

public:
    Temperature(double temp = 0.0)
    {
        value = temp;
    }


    Temperature operator-() const
    {
        return Temperature(-value);
    }

    double getValue() const
    {

        cout << "Reversed Temperature: " << value << " C" << endl;

    }
};

int main()
{
    Temperature originalTemp(24.5);
    Temperature reversedTemp = -originalTemp;
    reversedTemp.getValue();

    return 0;
}
