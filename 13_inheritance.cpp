#include <iostream>
using namespace std;

class Human{
    string religion,color;//ye private me isliye hai as hme student ke liye is info ki need nhi hai

    //private:
    //protected:
    public:
    string name;
    int age,weight;
};
// class Student: public Human
// class Student: protected Human
class Student: private Human
{
    int roll_no,fees;

    public:
    Student(string name="Unknown",int age=-1,int weight=-1,int roll_no=-1,int fees=-1){
        this-> name=name;
        this-> age =age;
        this-> weight=weight;
        this-> roll_no=roll_no;
        this-> fees =fees;
    }
    
    // void fun(string n,int a,int w){
    //     name=n;
    //     age=a;
    //     weight =w;
    // }

    void display(){
        cout<<name<<" "<<age<<" "<<weight<<" "<<roll_no<<" "<<fees<<" ";
    }
};
class Teacher:public Human{
    int salary,id;

};

int main() {
    Student A("Rohit",18,70,1,10000);
    Teacher B;
    B.name="Mohit";
    
    A.display();
    return 0;
}