#include<iostream>
using namespace std;
class Time{
    private :
    int hr;
    int min;
    int sec;
    public:
    Time(){
        hr=0;
        min=0;
        sec=0;
    }
    Time(int hr,int min ,int sec){
        this->hr=hr;
        this->min=min;
        this->sec=sec;
    }
    void display(){
        cout<<hr<<":"<<min<<":"<<sec<<":"<<endl;

    }
Time operator+(Time &t3){
    Time temp;
    temp.hr=this->hr+t3.hr;
    temp.min=this->min+t3.min;
    temp.sec=this->sec+t3.sec;
    return temp;
}
friend ostream& operator<<(ostream &out,const Time &t3);
};

ostream& operator<<(ostream& out,const Time &t3){
    out<<t3.hr<<":"<<t3.min<<":"<<t3.sec<<endl;
    return out;
}






int main(){
    Time t1(12,23,55);
    Time t2(11,13,49);
    t1.display();
    t2.display();
    Time t3;
    t3=t1+t2;
    cout<<t1<<t2;
    cout<<t3;
   // t3.display();
}