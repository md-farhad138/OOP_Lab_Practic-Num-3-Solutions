#include<bits/stdc++.h>
using namespace std;

class Inventory
{
public:
    string productName;
    int quantity;
    Inventory(string name,int qty)
    {
        productName=name;
        quantity=qty;
    }
    void purchase(int buyQty)
    {
        if(buyQty <= 0)
        {
            throw invalid_argument("Purchess quantity must be greater then 0!");
        }
        if(buyQty >quantity)
        {
            throw runtime_error("Not though sotck available");
        }
        quantity = quantity - buyQty;
        cout<<"Purchased"<<buyQty<<"units of "<<productName<<","<<endl;
        cout<<"Remaining stoc:"<<quantity<<endl;
    }
};
int main()
{
    Inventory item("Mouse",10);
    int buyQty;
    cout<<"Product:"<<item.productName<<"| Available stock:"<<item.quantity<<endl;
    cout<<"Enter quantity to buy: ";
    cin>>buyQty;
    try
    {
        item.purchase(buyQty);
    }
    catch(invalid_argument& e)
    {
        cout<<"Invalid input:"<<e.what()<<endl;
    }
    catch(runtime_error& e)
    {
        cout<<"Order failed: "<<e.what()<<endl;
    }
    return 0;
}
