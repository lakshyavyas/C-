#include<iostream>
using namespace std;
class student{
    private:
    int rollno;
    char name[20];
    public:
    void accept(student *s,int n){
        for(int i=0;i<n;i++){
            cout<<"Enter the roll number "<<i<<endl;
            cin>>s[i].rollno;
            cout<<"Enter the student name "<<i<<endl;
            cin>>s[i].name;

        }}
    void display(student *s,int n){
        for(int i=0;i<n;i++){
            cout<<"The Name of the "<<i<<"sudent is "<<s[i].name<<endl;
            cout<<"The Roll no of the "<<i<<"student is "<<s[i].rollno<<endl;
        }
    }

    
};
int main(){
    int x;
    cout<<"The number of students "<<endl;
    cin>>x;
    student s1[x];
    s1->accept(s1,x);
    s1->display(s1,x);
}