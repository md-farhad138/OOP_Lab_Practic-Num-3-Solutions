#include <bits/stdc++.h>
using namespace std;

template<typename T>
class Result
{
private:
    T value;
public:
    Result(T val): value(val) {}
    void setValue(T val)
    {
        value = val;
    }
    T getValue()
    {
        return value;
    }
};
int main()
{
    Result<int> scoreResult(80);
    Result<double>cgpaResult(3.40);
    Result<string>gradeResult("A+");
//Update value;
    scoreResult.setValue(89);
    cgpaResult.setValue(3.50);
    gradeResult.setValue("A");
    cout<<"Score:"<<scoreResult.getValue()<<endl;
    cout<<"CGPA:"<<cgpaResult.getValue()<<endl;
    cout<<"Grade:"<<gradeResult.getValue()<<endl;
    return 0;
}
