#include <iostream>
using namespace std;

class student{//student datatype hai
    public:
    string name;
    int age ,roll_no;
    string grade;
};

int main() {
    student s1;//s1 object hai
    s1.name= "Rohit";
    s1.age =10;
    s1.roll_no =21;
    s1.grade ="A+";
    cout<<s1.name;
    return 0;
}