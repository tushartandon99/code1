#include <iostream>
using namespace std;

class Human{
    protected:
    string name;
    int age;
    public:
    Human(){
        cout<<"human constructure called"<<endl;
    }
    void work(){
        cout<<"working\n";
    }
    ~Human(){
        cout<<"human distructure called"<<endl;
    }
};
class Student: public Human{
    int roll_no, fees;
    public:
    Student(string name,int age ,int roll_no,int fees){
        this-> name=name;
        this-> age=age;
        this-> roll_no=roll_no;
        this-> fees =fees;
        cout<<"student constructure called"<<endl;
    }
    ~Student(){
        cout<<"student constructure called"<<endl;
    }
};

int main() {
    Student A1("rohit",19,21,1000);
    A1.work();
    return 0;
}