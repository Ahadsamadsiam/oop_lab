#include<bits/stdc++.h>

using namespace std;

class UniversityMember
{
protected:
    string name;
public:
    UniversityMember(string n) {
        name = n;
        cout << "UniversityMember  "
             << name << endl;
    }
    virtual void displayDetails() {
        cout << "University member: " << name << endl;
    }
    virtual ~UniversityMember() {}
};

class ResearchStudent : virtual public UniversityMember
 {
public:
    ResearchStudent(string n) : UniversityMember(n) {
        cout << "ResearchStudent constructor called" << endl;
    }
};

class FacultySupervisor : virtual public UniversityMember
{
public:
    FacultySupervisor(string n) : UniversityMember(n) {
        cout << "FacultySupervisor constructor called" << endl;
    }
};

class ProjectCoordinator :public ResearchStudent, public FacultySupervisor
{
public:
    ProjectCoordinator(string n)
        : UniversityMember(n), ResearchStudent(n), FacultySupervisor(n) {
        cout << "ProjectCoordinator constructor called" << endl;
    }
    void displayDetails() override
    {
        cout << "Project Co-ordinator: " << name << endl;
    }
};

int main() {
    ProjectCoordinator pc("Amlan");
    pc.displayDetails();

    UniversityMember* um = &pc;
    um->displayDetails();

    cout << "Only one UniversityMember instance is created becayse of virtual inhertance" << endl;

    return 10;
}
