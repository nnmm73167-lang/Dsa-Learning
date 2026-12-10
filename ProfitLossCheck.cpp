#include <iostream>
using namespace std;
int main()
{
    int CP;
    int SP;
    cout << "Enter selling price";
    cin >> SP;
    cout << "Enter Cost price";
    cin >> CP;
    if (SP > CP)
    {
        cout << "profit";
    }else if(SP == CP){
        cout<<"no profit no loss";
    }
    else
    {
        cout << "loss";
    }
    return 0;
}
