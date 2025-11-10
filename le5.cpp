#include<iostream>
using namespace std;
class book{
    public:
        string title;
        string author;
        float price;
        void display()
        {
            cout<<"title:"<<title
                <<"author:"<<author
                <<"price:"<<price<<endl;

        }
};

int main(){
    book b1,b2,b3;
    b1.title="c++ programing";
    b1.author="bjarne stroustrup";
    b1.price=750;
    b2.title="data structure";
    b2.author="mark allen weiss";
    b2.price=680;
    b3.title="python ";
    b3.author="guido von rossum";
    b3.price=1000;
    b1.display();
    b2.display();
    b3.display();
    return 0;
}