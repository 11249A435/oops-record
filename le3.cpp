#include<iostream>
using namespace std;
class account{
    public:
    int account;
    string name;
    float balance;
    void display()
    {
        cout<<"account:"<<account
            <<"name:"<<name
            <<"balance:"<<balance<<endl;
    }

};

int main()
{
account a1,a2,a3;
a1.balance=25000;
a2.balance=80000;
a3.balance=10000;
a1.name="koushik";
a2.name="sri";
a3.name="viswa";
a1.account=1003;
a2.account=1002;
a3.account=1001;
a1.display();
a2.display();
a3.display();
return 0;

}


