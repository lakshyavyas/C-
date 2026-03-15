#include<iostream>
using namespace std;
class Time
{
    private:
    int hr;
    int min;
    int sec;
    public:
    Time(int h=0,int m=0,int s=0): hr(h),min(m),sec(s){};
    ~Time(){
        cout<<"Inside the destructor of Time"<<endl;
    }
    void display(){
        cout<<this->hr<<":"<<this->min<<":"<<this->sec<<endl;
    }
   bool operator<(Time &t2){
    int a = this->hr*3600+this->min*60+this->sec;
    int b = t2.hr*3600+t2.min*60+t2.sec;
    return (a<b);//If return 0 then true or else False;

   }
    Time operator-(Time &t2){
        Time temp;
        temp.hr=this->hr-t2.hr;
        temp.min=this->min-t2.min;
        temp.sec=this->sec-t2.sec;
        return temp ;
    };


};

int main(){
    Time t1(3,6,7);
    Time t2(1,3,4);
    Time t3=t1-t2;
    t3.display();
    cout<<(t2<t1)<<endl;
   

}