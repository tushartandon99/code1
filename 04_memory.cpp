#include <iostream>
using namespace std;

class a{
    public:
    string name;
};


int main() {
    a *s =new a;
    (*s).name="Rohit";
    //s->name="Rohit";
    cout<<s->name;
    return 0;
}