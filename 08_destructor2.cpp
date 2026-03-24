#include <iostream>
using namespace std;
class customer{
    string name;
    int *data;

    public:
    customer(){
        name="4";
        data = new int(0);
//safe initialization        cout<<"constructor is "<<name<<endl;
    }

    customer(string name){
        this->name =name;
        data = new int ;
        *data =100;
        cout<<"constructor is "<<name<<endl;

    }

    ~customer(){
        delete data;
        cout<<"Destructor is "<<name<<endl;
    }
};


int main() {
    customer A1("1"),A2("2"),A3("3");
    customer *A4 = new customer;
    delete A4;
    return 0;
}