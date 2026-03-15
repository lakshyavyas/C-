#include<iostream>
#include"Rectangle.h"
Rectangle::Rectangle(int l,int b){
    this->length=l;
    this->breadth=b;

}
double Rectangle::area(){
    return length*breadth;
}

