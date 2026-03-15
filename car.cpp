#include<iostream>
#include"car.h"
#include <cstring>
using namespace std;
// using namespace Car;
Car::Car(){
    cout<<"Using default Car constructor";
    strcpy(this->name,"Alto");
    price=1000;
    strcpy(this->color,"White");
    mil=15;
    strcpy(this->type,"Hethcback");
}
Car::Car(const char *name,int price,const char *color,int mil,const char *type){
    cout<<"Using parameterized constructor";
    strcpy(this->name,name);
    this->price=price;
    strcpy(this->color,color);
    this->mil=mil;
    strcpy(this->type,type);
}
//  void setprice(int price);
void Car::setprice(int price){
    this->price=price;
}
//     int getprice();
int Car::getprice(){
    return price;
}
//     int getmil();
int Car::getmil(){
    return mil;
}
//     void setmmil(int mil);
void Car::setmmil(int mil){
    this->mil=mil;
 }
 
 const char* Car::getname(){
 return name 
 ;
}
void Car::display(){
    cout<<"The Name of the Car is : "<<name<<endl;
    cout<<"The Price of the Car is : "<<price<<endl;
    cout<<"The Color of the Car is : "<<color<<endl;
    cout<<"The Mil of the Car is : "<<mil<<endl;
    cout<<"The Type of the Car is : "<<type<<endl;
}
//~Car()
Car::~Car(){
    cout<<"Inside the destructor of Car"<<endl;
}

