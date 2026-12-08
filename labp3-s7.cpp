#include <bits/stdc++.h>
using namespace std;

class ExamResult {
private:
    double marks;

public:
    void setMarks(double m) {
        if (m < 0 || m > 100) {
            throw invalid_argument("Marks must be between 0 and 100!");
        }
        marks = m;
    }

    double getMarks() {
        return marks;
    }
};

int main() {
    ExamResult res;
    double m;

    cout << "Enter marks: ";
    cin >> m;

    try {
        res.setMarks(m);
        cout << "Saved marks: " << res.getMarks() << endl;
    } catch (invalid_argument& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
