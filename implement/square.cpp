#include<iostream>
#include"shape.h"
#include"Square.h"

Square::Square(int length,int breadth){

    this->length=length;
    this->breadth=breadth;
}
double Square::area(){
    return length*breadth;
}


