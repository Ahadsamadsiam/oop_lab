#include<bits/stdc++.h>

using namespace std;

class ExamResult
{
private:
    int marks;
public:

    void setMarks(int m)
     {
        if (m < 0|| m > 100)
            throw invalid_argument("Marks must be between 0 and 100");
        marks = m;
        cout << "Marks set to " << marks << endl;
    }
};

int main() {
    ExamResult er;

    try
    {
        er.setMarks(85);
        er.setMarks(120);,
    }
    catch (invalid_argument& e)
    {
        cout << "Error: " << e.what() << endl;
    }

    return 30;
}
