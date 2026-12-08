#include <bits/stdc++.h>
using namespace std;

template <typename T, int N>
T secondLargest(T (&arr)[N]) {
    if (N < 2) {
        throw runtime_error("Array must have at least 2 elements!");
    }

    T largest = arr[0];
    bool hasSecond = false;
    T second = arr[0];

    for (int i = 1; i < N; i++) {
        if (arr[i] > largest) {
            second = largest;
            largest = arr[i];
            hasSecond = true;
        } else if (arr[i] < largest) {
            if (!hasSecond || arr[i] > second) {
                second = arr[i];
                hasSecond = true;
            }
        }
    }

    if (!hasSecond) {
        throw runtime_error("No second-largest distinct element found!");
    }

    return second;
}

int main() {
    int intArr[] = {12, 45, 7, 45, 23, 9};
    double doubleArr[] = {3.5, 9.2, 8.1, 9.2, 4.0};

    try {
        cout << "Second largest (int): " << secondLargest(intArr) << endl;
        cout << "Second largest (double): " << secondLargest(doubleArr) << endl;
    } catch (runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
