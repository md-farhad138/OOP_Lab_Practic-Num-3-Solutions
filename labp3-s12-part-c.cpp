#include<bits/stdc++.h>
using namespace std;
template <typename T>
void swapValues(T& a,T& b){

    T temp = a;
    a = b;
    b = temp;
}
int main(){
int x =10,y = 20;
cout<<"Befor int value swap: x = "<<x<<", y = "<<y<<endl;
swapValues(x,y);
cout<<"After int value swap: x = "<<x<<",y = "<<y<<endl;

double p = 10.5,q = 20.5;
cout<<"Befor double value swap: p = "<<p<<", q = "<<q<<endl;
swapValues(p,q);
cout<<"After double value swap: p = "<<p<<", q = "<<q<<endl;

return 0;
}
