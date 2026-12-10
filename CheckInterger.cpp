#include <iostream>
using namespace std;
int main(){
    float num ;
    cout<<"Enter a number";
    cin>>num;
    if(num == (int)num){
        cout<<"integer";
    }else{
       cout<<"not integer";
    }
}
