#include <iostream>
using namespace std;

class customer{
    string name;
    int * balance;
    public:
    customer (string name,int bal ){
        this-> name= name;
        balance = new int;
        * balance = bal;
    }
    ~ customer(){
        delete balance;
        cout<<"Destroyedddddd";
    }//dynamic mermory allocation ko release  karyaega 
};


int main() {
customer A1("Rohit",1000);
    return 0;
}