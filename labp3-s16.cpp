#include <iostream>
using namespace std;

template <typename T>
class Counter
{
private:
    T data;

public:
    static int count;

    Counter(T val = T()) : data(val)
    {
        ++count;
    }

    static void displayCount()
    {
        cout << "Object count: " << count << endl;
    }
};

template <typename T>
int Counter<T>::count = 0;

int main()
{
    Counter<int> i1(10), i2(20), i3(30);
    Counter<double> d1(10.10), d2(20.20);

    cout << "Counter<int>: ";
    Counter<int>::displayCount();

    cout << "Counter<double>: ";
    Counter<double>::displayCount();

    Counter<int> i4(40);
    cout << "After adding one Counter<int>:" << endl;

    cout << "Counter<int>: ";
    Counter<int>::displayCount();

    cout << "Counter<double>: ";
    Counter<double>::displayCount();

    return 0;
}
