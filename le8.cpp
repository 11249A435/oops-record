#include<iostream>
using namespace std;
class patient
{
    public:
    int patientID;
    string name;
    string disease;
    void setpatient(int id,string n,string d)
    {
        patientID=id;
        name=n;
        disease=d;
    }
    void showpatient();
};
void patient::showpatient()
{
    cout<<"patient id:"<<patientID
        <<"name:"<<name
        <<"disease:"<<disease<<endl;
}
int main()
{
    patient p1,p2;
    p1.setpatient(301,"sai","fever");
    p2.setpatient(302,"dheeraj","motion");
    p1.showpatient();
    p2.showpatient();
    return 0;
}