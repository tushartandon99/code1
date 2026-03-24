#include <iostream>
using namespace std;

class customer{
    
    string name;
    int acc_no ,balance;
    static int total_customer;
    static int total_balance;

    public:
    customer(string a ,int b ,int c){
        name =a;
        acc_no=b;
        balance =c;
        total_customer++;
        total_balance+=c;
    }

    static void showTotal(){
        cout<<"Total Customer : "<< total_customer <<endl;
        cout<<"Total Balance  : "<< total_balance <<endl;
    }//can only access static members in private
        
    void deposit(int amount){
        if (amount>0){
            balance+=amount;
            total_balance+=amount;
        }
    }

    void withdraw(int amount){
        if (amount<=balance && amount>0){
            balance-=amount;
            total_balance-=amount;
        }
    }
    void display(){
        cout<<"Name: "<<name<<endl;
        cout<<"Account No: "<<acc_no<<endl;
        cout<<"Balance: "<<balance<<endl;
        cout<<"------------------------------"<<endl;
    }
};
int customer:: total_customer =0;//important
//ye :: resolution operator hai
int customer:: total_balance =0;

int main() {
    customer A1("Rohit",1,1000);
    customer A2("Mohit",2,1010);

    customer::showTotal();
    A1.display();
    A2.display();
    A1.deposit(500);
    A1.display();
    customer::showTotal();
    return 0;
}