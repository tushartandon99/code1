//displaying only essential information & hiding the detail
#include <iostream>
#include<math.h>
using namespace std;

class customer{
    string name;
    int balance;

    public:
    customer(string a, int b){
        name=a;
        balance=b;
    }
    void deposit(int amount){
        if(amount>0){
            balance+=amount;

        }
        else{
            cout<<"Invalid amount";
        }
    }//iss info ko user ko dikhane ki need nhi hai

};


int main() {
    customer A1("Rohit",1000);
    A1.deposit(1000);
    cout<<pow(2,4);
    return 0;
} 