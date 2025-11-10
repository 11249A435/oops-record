#include<iostream>
using namespace std;
class student{
    public:
    string name;
    int rollno;
    float marks;
    void display()
    {
        cout<<"name:"<<name
            <<"rollno:"<<rollno
             <<"marks:"<<marks<<endl;
    }
};

int main(){
    student s1,s2,s3;
    s1.name="koushik";
    s1.rollno=001;
    s1.marks=89.5;
    s2.name="vardhan";
    s2.rollno=002;
    s2.marks=100;
    s3.name="viswa";
    s3.rollno=003;
    s3.marks=90;
    s1.display();
    s2.display();
    s3.display();
    return 0;
}

