#include<iostream>
using namespace std;

class laptop
{
    public:
    string brand;
    string processor;
    int RAM;

        void display()
        {
        cout<<"Brand:"<<brand
            <<"processor:"<<processor 
            <<"RAM:"<<RAM<<"GB" <<endl;
        }
};

int main(){
    laptop l1,l2;
    l1.brand="dell";
    l1.processor="intel i5";
    l1.RAM=8;
    l2.brand="hp";
    l2.processor="amd ryzen i5";
    l2.RAM=16;
    l1.display();
    l2.display();
    return 0;
}