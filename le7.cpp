#include<iostream>
using namespace std;
class employee
{
    public:
    int empID;
    string name;
    float salary;
    void setemployee(int id,string n,float s)
    {
        empID=id;
        name=n;
        salary=s;
    }
    void displayemployee();
};
void employee::displayemployee(){
    cout<<"employee id:"<<empID 
        <<"name:"<<name
        <<"salary:"<<salary<<endl;
}
int main()
{
    employee e1,e2;
    e1.setemployee(101,"koushik",50000000.52);
    e2.setemployee(102,"vardhan",78141613511.23);
    e1.displayemployee();
    e2.displayemployee();
    return 0;
}