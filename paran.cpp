#include<iostream>
#include<string>
#include<stack>
using namespace std;
int main(){
    string x;
    cin>>x;
    stack<char>y;

    for(int i=0;i<x.length();i++){
        char ch=x[i];

        //Opening bracket checkup
        if(ch=='('||ch=='{'||ch=='['){
            y.push(ch);
        }
        //if closing bracket came
        else if(ch==')'||ch=='}'||ch==']'){
            //if stackis empty
            if(y.empty()){
                cout<<"Unbalanced paranthesis";
                return 0;
            }

            char top=y.top();
            y.pop();
            if((top=='[' && ch!=']') ||
                (top=='{' && ch!='}') ||
                (top=='(' && ch!=')')){
                    cout<<"Unbalanced paranthesis";
                }
             

        }
    }
    if(y.empty()){
        cout<<"balanced"<<endl;

    }
    else{
        cout<<"Unbalanced"<<endl;
    }

}