//padding concept padhna hai
#include <iostream>
using namespace std;

class students{
    string name;
    int age ,roll_no;
    string grade;
    long long int phone;
    public:
    void set_name(string n){
        if(n.size()==0){
            cout<< "invalid";
            return;
        }//aaisi aaisi cheeze add kar sakte hai 
        name =n;
    }

    void set_data ( int a, int r, string g,long long int p){//isko different bhi likh sakte hai
        age = a;
        roll_no = r;
        grade = g;
        phone =p;
    }//setter function
    void getname(){
        cout<<name;
    }

     void getphone(int pin){
        if(pin==123){
            cout<<phone;
            return;
        }
        cout<<"Bhaagggg";
    
    }

    void display(){
        cout << name << " " << age << " " << roll_no << " " << grade<<" ";
    }//getter function 
};

int main() {
    students s1;

    s1.set_data(10,21,"A",9879871234);
    s1.set_name("");
    s1.getname();
    s1.display();
    s1.getphone(123);
    
    return 0;
}