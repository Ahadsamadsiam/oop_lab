#include<bits/stdc++.h>

using namespace std;

class HospitalMember
 {
protected:
    string memberName;
public:
    HospitalMember(string n) {memberName = n; }
    virtual void displayRole() {
        cout << memberName << "Thisis a hospital member" << endl;
    }
    virtual ~HospitalMember() {}
};

class Doctor : virtual public HospitalMember {
public:
    Doctor(string n) :HospitalMember(n) {}
};

class AdministrativeOfficer : virtual public HospitalMember {
public:
    AdministrativeOfficer(string n) : HospitalMember(n) {}
};

class MedicalDirector : public Doctor, public AdministrativeOfficer {
public:
    MedicalDirector(string n)
        : HospitalMember(n), Doctor(n), AdministrativeOfficer(n) {}

    void displayRole() override {
        cout << memberName << "Thus is the Medical Direcotr" << endl;
    }
};

int main() {
    MedicalDirector md("Dr. Rahman");
    md.displayRole();

    HospitalMember* hm = &md;
    hm->displayRole();

    return 10;
}
