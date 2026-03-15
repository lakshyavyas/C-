#include <iostream>
#include<cstring>
using namespace std;

/*Create Payslip class with data members
EmpNo
EmpName
DA
HRA
BasicSalary
Implement followings .
• Default constructor.
• Parameterized constructor.
• Accept Function for data input.
• Display function for data display.
• Function to calculate salary from DA, HRA and Basic Salary
• Separate header and implementation files*/

class Payslip
{

private:
    int EmpNo;
    char *EmpName;
    int DA;
    int HRA;
    int BasicSalary;

public:
    Payslip()
    {
        EmpNo = 0;
        EmpName = new char('\0');
        DA = 0;
        HRA = 0;
        BasicSalary = 0;
    }
    Payslip(int EmpNo,const char *EmpName,int DA,int HRA,int BasicSalary){
        
        this->EmpNo = EmpNo;
        this->EmpName = new char[strlen(EmpName)+1];
        strcpy(this->EmpName,EmpName);
        this->DA=DA;
        this->HRA =HRA;
        this->BasicSalary =BasicSalary;}
    void Accept(){
        int Empnumber;
        char EmpName[20];
        cout<<"Enter Emp number of the Employee :"<<endl;
        cin>>Empnumber;
        this->EmpNo = Empnumber;

        cout<<"Enter Name of the employee :"<<Empnumber<<endl;
        cin>>EmpName;
        this->EmpName = new char[strlen(EmpName)+1];
        strcpy(this->EmpName,EmpName);
        
        
        cout<<"Enter DA of the employee :"<< Empnumber<<endl;
        cin>>this->DA;

        cout<<"Enter HRA of the employee :"<< Empnumber<<endl;
        cin>>this->HRA;

        cout<<"Enter BasicSalary of the employee :"<< Empnumber<<endl;
        cin>>this->BasicSalary;
        
    }
    int TotalSalary(){
        return DA+HRA+BasicSalary;
    }
    void Display(){
        cout<<"Emp number :"<<EmpNo<<endl
            <<"Emp name :"<<EmpName<<endl
            <<"DA :"<<DA<<endl
            <<"HRA :"<<HRA<<endl
            <<"BasicSalary :"<<BasicSalary<<endl
            <<"HRA :"<<TotalSalary()<<endl;
    }
    // ~Payslip(){
    //     cout<<"destructor called";
    // };

};


int main(){
    Payslip p1,p2;
    p1.Accept();
    cout<<endl;
    p2.Accept();

    p1.Display();

    cout<<endl;
    p2.Display();
}