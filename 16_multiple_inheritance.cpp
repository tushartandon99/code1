#include <iostream>
using namespace std;

class Engineer{
    public:
    string specilization;
    Engineer(){
        cout<<"Engineer constructure"<<endl;
    }
    void work(){
        cout<<"I have specialization in "<<specilization<<endl;

    }
    ~Engineer(){
        cout<<"Engineer distructure"<<endl;
    }
};
class Youtuber{
    public:
    int subscribers;
    Youtuber(){
        cout<<"Youtuber constructure"<<endl;
    }
    void contentcreator(){
        cout<<"Subscribers :"<<subscribers<<endl;
    }
    ~Youtuber(){
        cout<<"Youtuber distructure"<<endl;
    }
};

class CodeTeacher:public Engineer, public Youtuber{
    public:
    string name;
    CodeTeacher(string name, string specilization, int subscribers){
        this-> name= name;
        this-> specilization=specilization;
        this-> subscribers=subscribers;
        cout<<"CodeTeacher constructure"<<endl;
    }
    void showcase(){
        cout<< "My nmae is "<<name<< endl;
        work();
        contentcreator();
    }
    ~CodeTeacher(){
        cout<<"CodeTeacher distructure"<<endl;
    }
};

int main() {
    CodeTeacher A1("Rohit","CSE",80000);
   
    return 0;
}