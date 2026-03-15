#include<iostream>
#include<vector>
using namespace std;
class Shape{
    public:
    virtual void area()=0;
    virtual void parameter()=0;
};

class Rectangle:public Shape{
    double lenght;
    double breadth;
    public :
    Rectangle(double lenght,double breadth){
        this->breadth=breadth;
        this->lenght=lenght;
    }
    void area(){
        cout<<"the area is :"<<lenght*breadth;
    }
    void parameter(){
        cout<<"the parameter is : "<<2*lenght*breadth;
    }
};
class Circle:public Shape{
    double pi =3.147;
    double r;
    
    public:

    Circle(double r){
        this->r=r;
    }
    void area(){
        cout<<2*pi*r*r;
    }
    void parameter(){
        cout<<pi*r*r;
    }

    
};
void check(Shape *s ){

    Rectangle *r1=dynamic_cast<Rectangle*>(s);
    if(r1){
        cout<<"Its a rectangle";
    }



}








int main(){
    Shape *s[10];
    Rectangle r1(23,3);
    Circle c1(5);
    s[0]=&r1;
    s[1]=&c1;
    check(s[1]);
    
    s[0]->area();
    s[0]->parameter();
    s[1]->area();
    s[1]->parameter();

    

}
