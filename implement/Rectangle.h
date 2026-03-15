#ifndef Rectangle_H
#define Rectangle_H
#include"shape.h"

#include<iostream>
using namespace std;

class Rectangle:public Shape{
    private:
    int length;
    int breadth;
    public:

     Rectangle(int l, int b);
     double area();
     //double parameter();
~Rectangle(){
    cout<<"In the destructor of rectangle"<<endl;
}

};
#endif