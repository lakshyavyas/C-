#include<iostream>
 #include"shape.h"
#include"Rectangle.h"
using namespace std;

int main(){
    Shape *s[10];
    Rectangle r1(12,12);
    double arr=r1.area();
    cout<<arr;
}