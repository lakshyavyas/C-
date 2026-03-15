#include<iostream>
#include<vector>
#include<string>
using namespace std;

class Student{
    private:
    int makrs;
    static int counter;
    int id;
    string name;

    public:
    int count=0;
    Student(){
        makrs=0;
        id=0;
        name="";
    }
    Student(int marks,int id,string name){
        this->makrs=marks;
        this->id=id;
        this->name=name;
    }
    void Add(){
       try{ cout<<"enter the name "<<endl;
        cin>>this->name;
        this->id=++counter;
        cout<<"ENter the marks"<<endl;
        cin>>makrs;
        if(makrs>100 ||makrs<0){
            throw "Invalid marks";
        }}
        catch(const char *c){
            cout<<c;
        }
       
        
    }
    string getname(){
        return name;
    }
    int getmarks(){
        return makrs;
    }
    int getid(){
        return id;
    }
};
void display(Student st){
    cout<<"The name is "<<st.getname()<<endl;
    cout<<"The id is "<<st.getid()<<endl;
    cout<<"mars"<<st.getmarks()<<endl;
}
int Student::counter=0;

int main(){
    //Student st(12,14,"Lakshya");
    vector<Student>st;
    Student s;
    // s.Add();
    // s.Add();
    // s.Add();
    // st.push_back(s);
    //display(st[0]);

    int x;
    cout<<"numner"<<endl;
    cin>>x;
    for(int i=0;i<x;i++){
        s.Add();
        st.push_back(s);
    }
    for(int i=0;i<x;i++){
        display(st[i]);
    }
    int ii;
    cout<<"enter the id to delete";
    cin>>ii;
    for(int i=ii-1;i<x;i++){
        st[i]=st[i+1];
    }
cout<<"After delete";
for(int i=0;i<x-1;i++){
        display(st[i]);
    }


    
}