#include<iostream>
using namespace std;
class shape{
    private :
    int l,b,r;
    public :
    shape(){
        l=0;
        b=0;
        r=0;
    }
    shape(int l,int b,int r){
        this->l=l;
        this->b=b;
        this->r=r;
    }
        virtual void show(){
            cout<<"In the base class";
        }
    int getl(){
        return l;

    }
    int getb(){
        return b;
    }
    int getr(){
        return r;
    }
};

class circle:public shape{
    private:
    float pi=3.147;
    //float circumfrance;

    public:
    circle(int r ):shape(0,0,r){
    }
    void show(){
        cout<<"In the derived class"<<endl;
        cout<<"the circumfrence is "<<pi*this->getr()<<endl;
    }
};

class square:public shape{
    
    public:
    square(int l,int b):shape(l,b,0){
    }

    void show(){
        cout<<" The area"<< this->getl()*this->getb();
    }


};
int main(){
    shape*ptr;
    circle c1(2);
    ptr=&c1;
    square s1(4,5);
    ptr = &s1;
    circle*ctrr=dynamic_cast<circle*>(ptr);
    square*str=dynamic_cast<square*>(ptr);
    if(ctrr){
        ctrr->show();
    }
    else{
        str->show();
    }
}