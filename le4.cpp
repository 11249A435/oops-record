#include<iostream>
using namespace std;
class Car{
    public:
    string model;
    string company;
    int price;
    void display()
    {
        cout<<"model:"<<model
            <<"company:"<<company
            <<"price:rs"<<price<<endl;
    }
};

int main(){
    Car c1,c2,c3;
    c1.model="innova";
    c1.company="toyata";
    c1.price=1500000;
    c2.model="i20";
    c2.company="honda";
    c2.price=1507000;
    c3.model="city";
    c3.company="hyundai";
    c3.price=1700000;
    c1.display();
    c2.display();
    c3.display();
    return 0;
}