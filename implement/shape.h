#include<iostream>

#ifndef SHAPE_H
#define SHAPE_H
using namespace std;

class Shape{
    public:
    virtual double area()=0;
    //virtual double parameter()=0;

    virtual ~ Shape(){
        cout<<"The shape is destroyed";
    };

};

#endif