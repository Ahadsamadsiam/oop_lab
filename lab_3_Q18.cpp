
#include<bits/stdc++.h>


using namespace std;

class Person
{
protected:
    string name;
public:
    Person(string n) { name = n; }
    virtual void displayRole() {
        cout << name << " is a person" << endl;
    }
    virtual ~Person() {}
};

class AcademicStaff : virtual public Person
{
public:
    AcademicStaff(string n) : Person(n) {}
};

class AdministrativeStaff : virtual public Person {
public:
    AdministrativeStaff(string n) : Person(n) {}
};

class DepartmentHead : public AcademicStaff, public AdministrativeStaff
{
public:
    DepartmentHead(string n)
        : Person(n), AcademicStaff(n), AdministrativeStaff(n) {}

    void displayRole() override {
        cout << name << " is the Departmant Head" << endl;
    }
};

template <typename T>
void displayValue(T val) {
    cout << "Value: " << val << endl;
}

int main() {
    DepartmentHead dh("Amlan");
    dh.displayRole();

    Person* p = &dh;
    p->displayRole();

    displayValue(100);
    displayValue(3.14);
    displayValue("Hello");

    return 40;
}
