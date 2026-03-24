#include <iostream>
using namespace std;

class customer{

    string name;
    int acc_no;
    long int balance;
    long int address;
    public:
     //constructor overloading(same constructor name but different no of arguments)
    customer(){
        cout<<"constructor is called"<<endl;
    }

    customer(string name,int b,long int c){
       this-> name=name;//if mai dono ka naam same rakh du to this ka use karna hoga as ye sabse close wala hi lega
        acc_no=b;
        balance=c;
    }
    customer(string a,int b){
        name=a;
        acc_no=b;
    }
    inline customer(string a,int b,long int c,long int d):name(a),acc_no(b),balance(c),address(d){

    }

    // customer(const customer &s) {
    //     name = s.name;
    //     acc_no = s.acc_no;
    // }
    customer(customer &B){
        name =B.name;
        acc_no=B.acc_no;
        balance =B.balance;
    }


    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Account No: "<<acc_no<<endl;
        cout<<"Balance: "<<balance<<endl;
        cout<<"------------------------------"<<endl;
    }
};

int main() {
    customer A1("Rohit",123,12345);
    A1.display(); 
    customer A2;
    customer A3("Mohit",134);
    customer A4("jaggu",123,1234,12345);
    A4.display();
    A3.display();
    // customer A5=A4;
    customer A6(A4);
    //A5.display();
    A6.display();

    return 0;
}