#include <bits/stdc++.h>
using namespace std;

class UserAccount {
private:
    string password;

public:
    void setPassword(string p) {
        bool hasUpper = false, hasLower = false, hasDigit = false, hasSpecial = false;

        if (p.length() < 6) {
            throw invalid_argument("Password must be at least 6 characters long!");
        }

        for (int i = 0; i < p.length(); i++) {
            char ch = p[i];
            if (ch >= 'A' && ch <= 'Z') hasUpper = true;
            else if (ch >= 'a' && ch <= 'z') hasLower = true;
            else if (ch >= '0' && ch <= '9') hasDigit = true;
            else hasSpecial = true;
        }

        if (!hasUpper) throw invalid_argument("Add at least 1 uppercase letter!");
        if (!hasLower) throw invalid_argument("Add at least 1 lowercase letter!");
        if (!hasDigit) throw invalid_argument("Add at least 1 digit!");
        if (!hasSpecial) throw invalid_argument("Add at least 1 special character!");

        password = p;
    }

    string getPassword() {
        return password;
    }
};

int main() {
    UserAccount u;
    string p;
    cout << "Enter password: ";
    cin >> p;

    try {
        u.setPassword(p);
        cout << "Password set successfully: " << u.getPassword() << endl;
    } catch (invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
