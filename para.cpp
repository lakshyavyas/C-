#include<iostream>
#include<stack>
#include<string>
using namespace std;
int main(){
    char arr[20];
    cin>>arr;
    stack<char>s;
    for(int i=0;i<strlen(arr);i++){
        char c=arr[i];
        if((c=='(')||(c=='{')||(c=='[')){
            s.push(c);
        }

        else if(c=='}'||c==']'||c==')'){
            if(s.empty()){
                cout<<"Unbalanced paranthesis"<<endl;
            }
            char top=s.top();
            s.pop();
            if((top=='{' && c!='}')||
                (top=='[' && c!=']')||
                (top=='(' && c!=')')){
                    cout<<"unbalaced 1 paranthesis"<<endl;
                    return 0;
                }
        
        }}
        if(s.empty()){
            cout<<"Balanced paranthesis";
        }
        else{
            cout<<"unbalanced 2 Paranthesis"<<endl;
        }
    
    
    }
