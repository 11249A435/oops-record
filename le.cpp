#include<iostream>
using namespace std;
class rectangle 
{
private:
    float length;
    float breadth;
public:
rectangle(float l,float b)
{
    length=l;
    breadth=b;
}
float area()
{
    return length*breadth;
}
float perimeter()
{
    return 2*(length+breadth);
}
void display()
{
    cout<<"length:"<<length<<endl;
    cout<<"breadth:"<<breadth<<endl;
    cout<<"area:"<<area()<<endl;
    cout<<"perimeter:"<<perimeter()<<endl;
}
};

int main()
{
    float l,b;
    cout<<"enter length:";
    cin>>l;
    cout<<"enter breadth:";
    cin>>b;
    rectangle rect(l,b);
    rect.display();
    return 0;
}
