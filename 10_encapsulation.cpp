//data hiding
#include <iostream>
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
    }
};


int main() {
    customer A1("Rohit",1000);
    A1.deposit(1000);
    return 0;
}