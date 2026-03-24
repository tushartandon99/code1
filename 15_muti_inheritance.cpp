#include <iostream>
using namespace std;

class Person{
    protected:
    string name;

    public:

    void introduce(){
        cout<<"Hello my name is"<<name<<endl;
    }
};
class Employee:public Person{
    protected:
    int salary;

    public:
    void monthly_salary(){
        cout<<"My Monthly salary is :"<<salary<<endl;
    }
};
class Manager: public Employee{
    public:
    string dept;

    Manager(string name, int salary,string dept){
        this-> name=name;
        this-> salary = salary;
        this-> dept=dept;
    }
    void work(){
        cout<<"HEllo "<<dept;
    }
};

int main() {
Manager A1("rohit",70000,"Finance");
    return 0;
}