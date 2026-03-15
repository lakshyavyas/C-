#ifndef Square_H
#define Square_H


#include<iostream>
using namespace std;

class Square:public Shape{
    private:
    int length;
    int breadth;
    public :
    Square(int length,int breadth);
    double area();

   ~Square(){
    cout<<"In the destructor of square";
    }
};
#endif