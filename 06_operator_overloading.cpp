#include <iostream>
using namespace std;

class complex{
    public:
    int real,imag;

    complex(int r, int i){
        real =r;
        imag = i;
    }
    //operator overloading
    complex operator +(complex c){
        complex temp(0,0);
        temp.real = real +c.real;
        temp.imag = imag +c.imag;
        return temp;
        }
        void display(){
            cout << real <<" + "<<imag<< "i"<< endl;
        }
};


int main() {
    complex c1(2,3) ,c2(4,5);

    complex c3 = c1 + c2; //overloaded operator

    c3.display();
    return 0;
}