#include<bits/stdc++.h>

using namespace std;

class UserAccount {
public:
    void setPassword(string pasword)
    {
        bool hasUpper = false, hasLower = false;

        bool hasDigit = false, hasSpecial = false;

        if (pasword.length() < 6)
            throw "Password must be at least 6 characters long";

        for (int i = 0; i < pasword.length(); i++)
            {
            char c = pasword[i];

            if (c >= 'A' && c <= 'Z') hasUpper = true;
            else if (c >= 'a' && c <= 'z') hasLower = true;
            else if (c >= '0' && c <= '9') hasDigit = true;
            else hasSpecial = true;
        }

        if (!hasUpper) throw "Password must have at least one uppercase letter";
        if (!hasLower) throw "Password must have at least one lowercase letter";
        if (!hasDigit) throw "Password must have at least one digit";
        if (!hasSpecial) throw "Password must have at least one special character";

        cout << "Pasword accepted: " << pasword << endl;
    }
};

int main() {
    UserAccount ua;

    try {
        ua.setPassword("abc123");
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    try {
        ua.setPassword("Abc@123");
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 50;
}
