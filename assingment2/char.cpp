//Check if char is small or capital 
#include<iostream>
using namespace std;
int check(int a){
    if (a>64 && a<90){
        return 1;
    }
    else if(a>95 && a<129){
        return 0;
    }
    return -1;

}
int main(){
    char a;
    cout<<"Enter the char"<<endl;
    cin>>a;
    int res= check(a);
    switch(res){
        case 1:
            cout<<"the char is Capital"<<endl;
            break;
        case 0: 
            cout<<"the char is Small"<<endl;
            break;
        case -1:
            cout<<"the enter is not a char "<<endl;
            

    }

}