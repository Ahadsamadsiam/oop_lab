#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    int id;
    string name;
    Person(int i, string n) : id(i), name(n) {}
};

class Student : public Person {
public:
    Student(int i, string n) : Person(i, n) {}
};

class Employee : public Person {
public:
    Employee(int i, string n) : Person(i, n) {}
};

class ResearchAssistant : public Student, public Employee {
public:
    ResearchAssistant(int id1, string n1, int id2, string n2)
        : Student(id1, n1), Employee(id2, n2) {}

    void showAmbiguity() {

        cout << "Student copy: " << Student::id << ", " << Student::name << "\n";
        cout << "Employee copy: " << Employee::id << ", " << Employee::name << "\n";
    }
};

int main() {
    ResearchAssistant r(101, "Araf", 202, "Araf");
    r.showAmbiguity();
    return 0;
}
